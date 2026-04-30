#include<stdio.h>

int main(){
    int m,n;
    int a[50], b[50];

    printf("Enter array-1 size:");
    scanf("%d",&m);

    printf("Enter array-1 elements:");
    for(int i=0; i<m; i++)
        scanf("%d",&a[i]);
    
    printf("Enter array-2 size:");
    scanf("%d",&n);

    printf("Enter array-2 elements:");
    for(int i=0; i<n; i++)
        scanf("%d",&b[i]);

    int i=0,j=0,k=0;
    int c[100];
    while(i<m && j<n){
        if(a[i] < b[j])
            c[k++] = a[i++];
        else if(a[i] > b[j])
            c[k++] = b[j++];
        else{
            c[k++] = a[i++];
            c[k++] = b[j++];
        }
    }
    while(i<m)
        c[k++] = a[i++];
    while(j<n)
        c[k++] = b[j++];
    
    for (int k = 0; k < i+j; k++)
    {
        printf("%d",c[k]);
    }
    
}