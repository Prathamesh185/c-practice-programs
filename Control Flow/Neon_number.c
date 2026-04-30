#include<stdio.h>
#include<math.h>

int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    // find square of digits
    int square = n*n;

    // find sum of digits
    int sum=0;
    while (square!=0)
    {
        int digit = square % 10;
        sum += digit;
        square = square/10;
    }
    printf("Sum = %d\n",sum);
    if(sum == n){
        printf("Neon\n");
    }
    else
        printf("Not Neon\n");
    
}