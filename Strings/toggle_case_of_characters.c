#include<stdio.h>

int main(){
    char str[100];
    printf("Enter a string:");
    gets(str);

    for(int i=0; str[i]!='\0'; i++){
        char ch = str[i];
        if(ch >= 'a' && ch <= 'z'){
            str[i] = str[i] - 'a' + 'A';
        }
        else if(ch >= 'A' && ch <= 'Z'){
            str[i] = str[i] + 'a' - 'A';
        }
    }
    printf("%s",str);
}