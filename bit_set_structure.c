#include <stdio.h>
#include <stdint.h>

typedef struct {
    uint32_t value;
    uint8_t position;
} bit_t;

void set_bit(bit_t *number)
{
    number->value |= (1U << number->position);
}

void clear_bit(bit_t *number)
{
    number->value &= ~(1U << number->position);
}

int main(void)
{
    bit_t variable;
    variable.value = 0b1000;
    variable.position = 2;

    printf("Original value : %d\n", variable.value);

    set_bit(&variable);
    printf("After setting  : %d\n", variable.value);

    clear_bit(&variable);
    printf("After clearing : %d\n", variable.value);

    return 0;


}