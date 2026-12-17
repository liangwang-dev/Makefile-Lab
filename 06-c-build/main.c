#include <stdio.h>

void uart_init(void);

int main(void)
{
    printf("System start!\n");

    uart_init();

    return 0;
}