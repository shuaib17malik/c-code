#include<stdio.h>
#include <stdint.h>
int main(void)
{
    uint8_t num = 0x82;
    uint8_t mask = 0x80;
    while(mask)
    {
        if(num & mask)
        {
            printf("1");
        }
        else
            printf("0");
        mask = mask >> 1;
    }

    printf("\n");

    if(num & 0x80)
    {
        printf("The MSB is 1");
    }
    else
        printf("The MSB is 0");

}