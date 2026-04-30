#include<stdio.h>

void fib(int n){
    int num1 = 0;
    int num2 = 1;
    printf("%d %d ",num1,num2);
    int i=0;
    int sum2 = 0;
    while(i<2*n-2){
        int sum = num1 + num2;
        printf("%d ",sum);
        
        if(i%2==0)
            sum2 += sum;

        num1 = num2;
        num2 = sum;
        i++;
    }
    printf("\n%d ",sum2);
}

int main(){
    int n;
    printf("Entr n value:");
    scanf("%d",&n);

    fib(n);
}

