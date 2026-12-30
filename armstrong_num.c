/* Sum of cubes of digit is equal to original number
* example : 1, 153, 370, 371, 407 
*/

#include <stdio.h>
int main(void)
{
    int num, temp, sum = 0, rem = 0;
    printf("Enter a number: ");
    scanf("%d",&num);

    temp = num;
    while(temp != 0)
    {
        rem = temp % 10;
        temp = temp / 10;
        sum = sum + (rem * rem *  rem);
    }
    if (num == sum)
    {
        printf("The number is armstrong number");
    }
    else
        printf("The number is not armstrong number");

    return 0;
}