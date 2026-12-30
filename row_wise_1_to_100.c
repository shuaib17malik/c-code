#include<stdio.h>
int main(void)
{
    for(int row = 1; row <=10; row++)
    {
        for(int col = 1; col <= 10; col++)
        {
            printf("%5d",row + (col - 1) * 10);
        }
        printf("\n");
    }
    return 0;
}