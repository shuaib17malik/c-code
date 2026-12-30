#include <stdio.h>

int sum_value(int a, int b)
{
    return a + b;
}

int sum_reference(int *a, int *b)
{
    int c;
    *a = 4;
    *b = 6;
    c = *a +*b;
    return c; 
}
int main(void)
{
    int a = 2, b = 4,result;
    result = sum_value(a,b);
    printf("The value after pass by value %d\n",result);

    result = sum_reference(&a,&b);
    printf("The value after pass by reference %d\n",result);

    result = sum_value(a,b);
    printf("The value after pass by value %d\n",result);


}