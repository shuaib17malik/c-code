#include<stdio.h>
int own_strlen(char *str)
{
    int i = 0,count = 0;
    while(str[i] != '\0')
    {
        count++;
        i++;

    }
    return count;
}

void own_strcpy(char *dest, const char*src)
{
    int i = 0;
    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i]= '\0';

}

void own_strcat(char *dest, const char*src)
{
    int i, j = 0;
    for(i = 0; dest[i] != '\0'; i++);

    while(src[j] != '\0')
    {
        dest[i + j] = src[j];
        j++;
    }
    dest[i + j]= '\0';

}

void reverse_str(char *str)
{
    int len,i = 0, j = 0;
    len = own_strlen(str);
    char rev_str[len];
    for (i = len -1; i >= 0; i--)
    {
        rev_str[j] = str[i];
        j++;
    }
    rev_str[j] = '\0';
    printf("\t%s",rev_str);

}

int main(void)
{
    int strlength;
    char str1[]="ENGLISH";
    char str2[10];
    strlength = own_strlen(str1);

    printf("%d\t",strlength);

    own_strcpy(str2,str1);

    printf("%s\n",str2);

    own_strcat(str2,str1);
    printf("%s\n",str2);

    reverse_str(str2);
    

}