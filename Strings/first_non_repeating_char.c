#include<stdio.h>

int main(){
    char str[100];
    printf("Enter a string:");
    scanf("%s",&str);

    int freq[256] = {0};
    for(int i=0; str[i]!='\0'; i++)
        freq[str[i]]++;

    for(int i=0; str[i]!='\0'; i++){
        char ch = str[i];
        if(freq[ch] == 1){
            printf("%c",str[i]);
            return 0;
        }
    }
    printf("-1");
}