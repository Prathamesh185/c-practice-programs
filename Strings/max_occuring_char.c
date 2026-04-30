#include<stdio.h>

int main(){
    char str[100];
    printf("Enter a string:");
    gets(str);

    int freq[256] = {0};
    for(int i=0; str[i]!='\0'; i++)
        freq[str[i]]++;

    int maxIndex = -1;
    for(int i=0; i<256; i++)
        if(freq[i] > freq[maxIndex])
            maxIndex = i;

    printf("Maximum occuring character is %c = %d times",maxIndex,freq[maxIndex]);
}