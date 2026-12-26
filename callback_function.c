#include <stdio.h>

typedef int (*operation_callback_t)(int , int );

int operation(int a, int b, operation_callback_t callback_t)
{
    return callback_t(a,b);
}
int add(int a, int b);
int sub(int a, int b);
int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}
int main(void)
{
    int value;
    value = operation(4,5,add);
    printf("%d\n",value);

    value = operation(9,5,sub);
    printf("%d",value);

}