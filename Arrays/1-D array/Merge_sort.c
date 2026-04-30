#include<stdio.h>
void merge(int a[], int low, int mid, int high){
    int b[100];
    int s = low, e = mid+1;
    int k=0;
    while(s<=mid && e<=high){
        if(a[s] <= a[e])
            b[k++] = a[s++];
        else
            b[k++] = a[e++];
    }
    while(s<=mid){
        b[k++] = a[s++];
    }
    while(e<=high){
        b[k++] = a[e++];
    }
    for(int i=low; i<=high; i++)
        a[i] = b[i-low];
}
void mergesort(int a[], int low, int high){
    if(low==high)
        return;

    int mid = (low + high)/2;
    mergesort(a, low, mid);
    mergesort(a, mid+1, high);
    merge(a,low,mid,high);
}


int main(){
    int n; 
    printf("Enter size of array:");
    scanf("%d",&n);

    int a[100];
    printf("Enter array elements:");
    for(int i=0; i<n; i++)
        scanf("%d",&a[i]);

    mergesort(a,0,n-1);
    for(int i=0; i<n; i++)
        printf("%d ",a[i]);
}