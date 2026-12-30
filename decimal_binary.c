#include <stdio.h>
void binary(int num)
{
    if(num == 1)
    {
        printf("%d",1);
        return;
    }
    int rem = num % 2;
        binary(num / 2);
        printf("%d",rem);

}
int main(void)
{
    int num;
    printf("ENTER A NUMBER:\n");
    scanf("%d",&num);

    binary(num);


}