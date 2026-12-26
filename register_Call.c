#include <stdio.h>
#include <stdint.h>

#define REGISTER (*(volatile uint32_t *)0x80004120U)

int main(void)
{
    uint32_t data;

    data = REGISTER;

    printf("Register value = 0x%08X\n", (unsigned int)data);

    return 0;
}