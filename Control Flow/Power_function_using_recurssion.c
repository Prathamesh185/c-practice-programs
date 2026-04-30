#include<stdio.h>

int prod(int x, int n, int i){
    if(i==n-1)
        return n;

    return n*prod(x,n,++i);
}
int main(){
    int n,x;
    printf("Enter n value:");
    scanf("%d",&n);
    printf("Enter x value:");
    scanf("%d",&x);

    int i=1;
    printf("%d\n",prod(x,n,i));
}