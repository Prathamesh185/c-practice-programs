#include<stdio.h>

void findlen(char str[]){
    int len = 0;
    for(int i=0; str[i]!='\0'; i++)
        len++;
    printf("%d",len);
}
int main(){
    char str[100];
    printf("Enter a string:");
    gets(str);

    findlen(str);
}