#include<stdio.h>

int main(){
    int row1,col1,row2,col2;
    int a[10][10], b[10][10], c[10][10];
    printf("Enter matrix-1 dimentions row,col:");
    scanf("%d%d",row1,col1);

    printf("Enter matrix elements:");
    for (int i = 0; i < row1; i++)
    {
        for (int j = 0; j < col1; j++)
        {
            scanf("%d",&a[i][j]);
        }
        
    }
    
    printf("Enter matrix-2 dimentions row,col:");
    scanf("%d%d",row2,col2);

    printf("Enter matrix elements:");
    for (int i = 0; i < row2; i++)
    {
        for (int j = 0; j < col2; j++)
        {
            scanf("%d",&b[i][j]);
        }
        
    }
    
    for(int i=0; i< row1; i++){
        for(int j=0; j< col2; j++){
            for(int k=0; k< col1;k++){
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("Resultant matrix:\n");
    for(int i = 0; i < row1; i++){
        for(int j = 0; j < col2; j++){
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}

// i → goes over rows of A
// j → goes over columns of B
// k → runs across the matching dimension (columns of A / rows of B)