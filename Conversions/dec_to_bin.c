#include<stdio.h>
#include<math.h>

int main(){
    int n;
    printf("Enter a dec number:");
    scanf("%d",&n);

    int i=0;
    int ans=0;
    while (n!=0)
    {
        int rem = n % 2;
        ans = ans + rem * pow(10,i);
        i++;
        n = n / 2;
    }
    printf("%d",ans);
    
}