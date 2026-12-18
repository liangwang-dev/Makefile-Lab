#include <stdio.h>
#include "uart.h"

void uart_init(void)
{
    printf("UART initialized: %d\n", UART_BAUDRATE);
}