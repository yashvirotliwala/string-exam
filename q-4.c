#include<stdio.h>
#include<string.h>

int main(){
    char reverse;
    char str[100];

    printf("enter any string : ");
    gets(str);


    printf("reverse the string : %s",strrev(str));

    return 0;
}
