#include<stdio.h>
#include<limits.h>

int main(){
    int n;
    printf("Enter size of array:");
    scanf("%d",&n);

    int a[50];
    printf("Enter array elemtnes:");
    for(int i=0; i<n; i++)
        scanf("%d",&a[i]);

    int max1 = INT_MIN;
    int max2 = INT_MIN;
    for(int i=0; i<n; i++){
        if(a[i] > max1){
            max2 = max1;
            max1 = a[i];
        }
        else if(a[i] < max1 && a[i] > max2)
            max2 = a[i];
    }

    printf("Largest = %d",max1);
    printf("Second Largest = %d",max2);
}