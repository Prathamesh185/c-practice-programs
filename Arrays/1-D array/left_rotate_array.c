#include<stdio.h>

int main(){
    int n;
    printf("Enter array size:");
    int a[100];

    scanf("%d",&n);

    printf("Enter array elements:");
    for(int i=0; i<n; i++)
        scanf("%d",&a[i]);

    printf("Enter k value to rotate left:");
    int k;
    scanf("%d",&k);

    //ROTATE ARRAY n-k times right to get k times left rotated array
    int b[100];
    for(int i=0; i<n; i++){
        b[(n-k+i)%n] = a[i];
    }

    for(int i=0; i<n; i++)
        printf("%d ",b[i]);
}


//more efficient code 
// #include <stdio.h>

// void reverse(int a[], int start, int end) {
//     while(start < end) {
//         int temp = a[start];
//         a[start] = a[end];
//         a[end] = temp;
//         start++;
//         end--;
//     }
// }

// int main() {
//     int n, k;
//     int a[100];

//     printf("Enter array size: ");
//     scanf("%d", &n);

//     printf("Enter array elements: ");
//     for(int i = 0; i < n; i++)
//         scanf("%d", &a[i]);

//     printf("Enter k value to rotate left: ");
//     scanf("%d", &k);

//     k = k % n;  // handle k > n

//     reverse(a, 0, k-1);
//     reverse(a, k, n-1);
//     reverse(a, 0, n-1);

//     printf("Rotated array: ");
//     for(int i = 0; i < n; i++)
//         printf("%d ", a[i]);

//     return 0;
// }