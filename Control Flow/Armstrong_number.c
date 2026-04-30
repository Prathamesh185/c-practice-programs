#include<stdio.h>
#include<math.h>

int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    // find No. of digits
    int m=n;
    int count = 0;
    while(m != 0){
        int digit = m % 10;
        count++;
        m = m/10;
    }
    m = n;
    // find sum of pow of digits
    int sum=0;
    while (n!=0)
    {
        int digit = n % 10;
        sum += pow(digit,count);
        n = n/10;
    }
    printf("Sum = %d\n",sum);
    if(sum == m){
        printf("Armstrong\n");
    }
    else
        printf("Not Armstrong\n");
    
}