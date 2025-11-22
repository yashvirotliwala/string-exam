#include<stdio.h>
int main (){

    int count,uppercase,lowercase;
    char str[100];

    printf("enter any string : ");
    gets(str);
    for (int i = 0; str[i] != '\0' ; i++)
    {
        if ((str[i] >= 'a') && (str[i] <= 'z'))
        {
            if ((str[i] >= 'A') && (str[i] <= 'Z'))
            {
                printf("upeercase string : ");
            }
            printf("lowercase string : ");
        }
        count = lowercase + uppercase;
    }
    printf("number the uppercase and lowercase : %d",count);
    return 0;
}