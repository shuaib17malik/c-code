#include <stdio.h>
int main(void)
{
    int num,sum = 0,rem;
    printf("Enter the number\n");
    scanf("%d",&num);

    while(num != 0)
    {
        rem = num % 10;
        num /= 10;
        sum += rem;
    }
    printf("The sum of the digits is : %d",sum);

    return 0;
}