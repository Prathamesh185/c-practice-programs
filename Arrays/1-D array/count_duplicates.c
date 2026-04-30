#include<stdio.h>

int main(){

    int n;
    printf("Enter n value:");
    scanf("%d",&n);
    int a[100];

    printf("Enter array elements:");
    for(int i=0; i<n; i++){
        scanf("%d",&a[i]);
    }

    //sort array
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    int count = 0;
    for(int i=0; i<n; i++){
        int j=i+1;
        while(j < n && a[j] == a[i]){
            count++;
            j++;
        }
        i=j-1 ;
    }

    printf("%d\n",count);
}