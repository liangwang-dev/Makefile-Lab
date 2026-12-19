#include <stdio.h>
#include "uart.h"

int main(void)
{
    printf("System start!\n");
    printf("Target baudrate: %d\n", UART_BAUDRATE);

    uart_init();

    return 0;
}