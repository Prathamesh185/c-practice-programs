//frequency of each element
// Approach-1

#include<stdio.h>

int main(){
    int n;
    printf("Enter size of array:");
    scanf("%d",&n);

    int a[100];
    printf("Enter array elements:");
    for(int i=0; i<n; i++)
        scanf("%d",&a[i]);

    //sort
    for(int i=0; i<n-1; i++)
        for(int j=0; j<n-i-1; j++)
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
    int count = 1;
    for(int i=1; i<n; i++){
        if(a[i] == a[i-1]){
            count++;
        }
        else{
            printf("%d occurs %d times",a[i-1],count);
            count=1;
        }
    }
    printf("%d occurs %d times",a[n-1],count);
}


// Approach-2
// #include<stdio.h>

// int main(){
//     int n;
//     int a[50];
//     int visited[50] = {0};
//     printf("Enter array size:");
//     scanf("%d",&n);

//     for(int i=0; i<n; i++){
//         scanf("%d",&a[i]);
//     }

//     for(int i=0; i<n; i++){
//         if(!visited[i]){
//             int count = 1;
//             for(int j=i+1; j<n; j++){
//                 if(a[i] == a[j]){
//                     visited[j] = 1;
//                     count++;
//                 }

//             }
//             printf("%d occurs %d times\n",a[i],count);
//         }
//     }

// }