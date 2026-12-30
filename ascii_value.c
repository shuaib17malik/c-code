#include <stdio.h>
int main(void)
{
    int num = 0;
    for(int num = 65; num <= 122 ; num++)
    {
        if(num >=91 && num <= 96)
            continue;
        printf("\n%5c%5d",num,num);
    }

    return 0;
}