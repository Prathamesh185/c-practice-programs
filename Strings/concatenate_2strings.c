#include<stdio.h>

void concatenate(char str1[],char str2[]){
    char str3[100];
    int i;
    for(i=0; str1[i]!='\0'; i++){
        str3[i] = str1[i];
    }

    int k=i;
    for(int i=0; str2[i]!='\0'; i++){
        str3[k++] = str2[i];
    }
    str3[k] = '\0';
    printf("%s",str3);
}
int main(){
    char str1[100];
    char str2[100];
    printf("Enter first string:");
    gets(str1);
    printf("Enter second string:");
    gets(str2);



    concatenate(str1,str2);;
}