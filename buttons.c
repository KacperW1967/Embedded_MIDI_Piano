/*
 * buttons.c
 *
 *  Created on: Jun 30, 2026
 *      Author: kacpi
 */


#include "buttons.h"
#include "GFX.h"
#include "buzzer.h"
#include "uart.h"
#include "SSD1306.h"

#define DEBOUNCE_TIME_MS    25
#define WHITE_KEYS 			7
static uint32_t last_press_time[9] = {0};
static bool is_pressed[9]= {false};

typedef enum
{
	STATE_IDLE = 0,
	STATE_PLAYING
} 	PlayerState_t;


typedef struct
{
	uint16_t freq;
	const char* sound;
	const char* uart_sound;
}	Note_t;


static const Note_t note_table [13] =
{
		{ 0, "", 0 },
		{ 523, "C",  "C"},  // 1  - C
		{ 554, "C#", "C#"},  // 2  - C#
		{ 587, "D",  "D"},  // 3  - D
		{ 622, "D#", "D#"},  // 4  - D#
		{ 659, "E",  "E"},  // 5  - E
		{ 698, "F",  "F"},  // 6  - F
		{ 740, "F#", "F#"},  // 7  - F#
		{ 784, "G",  "G"},  // 8  - G
		{ 831, "G#", "G#"},  // 9  - G#
		{ 880, "A",  "A"},  // 10 - A
		{ 932, "A#", "A#"},  // 11 - A#
		{ 988, "B",  "B"},  // 12 - B
};


static GPIO_TypeDef* button_ports[9] = {
    SW0_GPIO_Port, SW1_GPIO_Port, SW2_GPIO_Port, SW3_GPIO_Port,
    SW4_GPIO_Port, SW5_GPIO_Port, SW6_GPIO_Port, SW7_GPIO_Port,
    SW8_GPIO_Port
};

static uint16_t button_pins[9] = {
    SW0_Pin, SW1_Pin, SW2_Pin, SW3_Pin,
    SW4_Pin, SW5_Pin, SW6_Pin, SW7_Pin,
    SW8_Pin
};

static const uint8_t base_note_white_key[WHITE_KEYS] = {
    1, 3, 5, 6, 8, 10, 12
};

static PlayerState_t player_state = STATE_IDLE;


static uint8_t CalculateCurrentNote(void)
{
	bool sharp = is_pressed [8];
	for (int i= (WHITE_KEYS -1); i>=0; i--)
		{
			if(is_pressed[i])
			{
				uint8_t base_note = base_note_white_key[i];

				if(!sharp) return base_note;
				if(base_note ==5)
					return 6;
				if(base_note == 12)
					return 12;
				else
					return base_note+1;
			}
		}

	return 0;
}

static void update_player_state(void)
{
	SSD1306_display_clear();
	uint8_t new_note = CalculateCurrentNote();
	if(new_note ==0)
	{
		if (player_state != STATE_IDLE)
		        {
		            player_state = STATE_IDLE;
		            Buzzer_SetFrequency(0);
		            SSD1306_display_repaint();
		        }
	}

	else
	{
		if (player_state != STATE_PLAYING)
		        {
		            player_state = STATE_PLAYING;
		        }

		        const Note_t *note = &note_table[new_note];

		        Buzzer_SetFrequency(note->freq);


		        if (note->uart_sound[0] != '\0')
		        {

		            UART_SendNote(note->uart_sound);

		        }


		        SSD1306_display_repaint();
		        GFX_draw_string(0, 0, (char*)note->sound, 1, 0, 5, 5);


	}
}
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
	uint16_t id;
	uint32_t now = HAL_GetTick();

	if      (GPIO_Pin == SW0_Pin) id = 0;
	    else if (GPIO_Pin == SW1_Pin) id = 1;
	    else if (GPIO_Pin == SW2_Pin) id = 2;
	    else if (GPIO_Pin == SW3_Pin) id = 3;
	    else if (GPIO_Pin == SW4_Pin) id = 4;
	    else if (GPIO_Pin == SW5_Pin) id = 5;
	    else if (GPIO_Pin == SW6_Pin) id = 6;
	    else if (GPIO_Pin == SW7_Pin) id = 7;
	    else if (GPIO_Pin == SW8_Pin) id = 8;
	    else return;

	if ((now - last_press_time[id]) < DEBOUNCE_TIME_MS) return;
	    last_press_time[id] = now;


	    GPIO_TypeDef *port = button_ports[id];
	    uint16_t pin       = button_pins[id];

	    bool is_low = (HAL_GPIO_ReadPin(port, pin) == GPIO_PIN_RESET);

	    is_pressed[id] = is_low;

	    update_player_state();


}
