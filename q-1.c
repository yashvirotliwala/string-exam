#include<stdio.h>
#include<string.h>
int main(){

    char str[100];
    int count=0;
    

    printf("give the word : ");
    gets(str);

    for (int i = 0; str[i] != '\0'; i++)
    {
        count++;
    }
    printf("length of word : %d",count);
    return 0;
}