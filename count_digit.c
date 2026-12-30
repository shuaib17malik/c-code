#include <stdio.h>
int main(void)
{
    int num, counter = 0;
   
    printf("Enter the number\n");
    scanf("%d",&num);

    while(num != 0)
    {
        counter++;
        num = num / 10;
    }
    
    printf("The number of digits are: %d",counter);
    return 0;
}