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

    int k = 0;  // index for unique elements

    for(int i=0; i<n; i++){
        if(i == 0 || a[i] != a[i-1]){
            a[k++] = a[i];
        }
    }

    // print result
    printf("Array after removing duplicates:\n");
    for(int i=0; i<k; i++){
        printf("%d ", a[i]);
    }

}

// #include<stdio.h>

// int main(){
//     int n;
//     printf("Enter n value:");
//     scanf("%d",&n);
//     int a[100];

//     printf("Enter array elements:");
//     for(int i=0; i<n; i++)
//         scanf("%d",&a[i]);

//     for(int i=0; i<n-1; i++)
//         for(int j=0; j<n-i-1; j++)
//             if(a[j] > a[j+1]){
//                 int temp = a[j];
//                 a[j] = a[j+1];
//                 a[j+1] = temp;
//             }

//     int k=0;
//     for(int i=1; i<n; i++){
//         while(i < n && a[i] == a[k])
//             i++;
//         a[++k] = a[i];
//         i--;
//     }
//     for(int i=0; i<k; i++)
//         printf("%d ",a[i]);
// }