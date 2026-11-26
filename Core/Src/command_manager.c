#include "command_manager.h"
#include "main.h"

void handle_cmd_10(uint8_t arg) {
	if (arg == 0x01) {
		BSP_LED_On(LED_BLUE);
	} else {
		BSP_LED_Off(LED_BLUE);
	}
}

void handle_cmd_20(uint8_t arg) {
	if (arg == 0x01) {
		BSP_LED_On(LED_GREEN);
	} else {
		BSP_LED_Off(LED_GREEN);
	}
}

void handle_cmd_30(uint8_t arg) {
	if (arg == 0x01) {
		BSP_LED_On(LED_RED);
	} else {
		BSP_LED_Off(LED_RED);
	}
}

void handle_cmd_40(uint8_t arg) {
	if (arg == 0x01) {
		HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, RESET);
	} else {
		HAL_GPIO_WritePin(GPIOA, GPIO_PIN_0, SET);
	}
}

void process_command(uint8_t cmd_id, uint8_t arg) {
    for (size_t i = 0; i < CMD_COUNT; i++) {
        if (cmd_table[i].cmd_id == cmd_id) {
            cmd_table[i].handler(arg);
            return;
        }
    }
}
