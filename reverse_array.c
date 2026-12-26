#include <stdio.h>
int main(void)
{
    int arr[] = { 1,2,3,4,5};
    int len = sizeof arr/sizeof arr[0];
    int temp,j = len - 1;
    for(int i = 0; i < len / 2 ;i++)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        j--;
    }

    for(int i = 0; i < len ; i++)
    {
        printf("%d\t",arr[i]);
    }

    return 0;
}