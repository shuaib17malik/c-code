#include <stdio.h>
int main(void)
{
    int num,rev = 0,temp,rem;
    printf("Enter a number : ");
    scanf("%d",&num);
    temp = num;

    while(temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }
    printf("The reverse number is %d\n",rev);

    if(rev == num)
    {
        printf("The number is palindrome number");
    }
    else
        printf("The number is not palindrome number");

    return 0;
}