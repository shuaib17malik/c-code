#include<stdio.h>

int fact(int num)
{
    int fact,counter;
    for(fact=counter = 1; counter <= num; counter++)
    {
        fact = fact * counter;
    }
    return fact;
}

void strong_number(int num)
{
    int sum = 0;
    int no = num;

    while(no != 0)
    {
        int rem,counter;
        rem = no % 10;
        sum = sum + fact(rem);
        no = no / 10;
    }

    if(sum == num)
    {
        printf("The number is strong number\n");
    }
    else
        printf("The number is not strong number\n");
}
void check_prime_number(int num)
{
    int count = 2;
        while(count < num)
    {
        if(num % count == 0)
            break;
        count++;
    }
    if(num == count)
        printf("The number is prime number\n");
    else
        printf("The number is not prime number\n");

}
int main(void)
{
    int num;
    printf("Enter a number\n");
    scanf("%d",&num);

    check_prime_number(num);

    strong_number(num);



}