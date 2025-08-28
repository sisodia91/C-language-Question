#include<stdio.h>
int main(){
    int r;
    printf("Enter the row of the matrix: ");
    scanf("%d",& r);
    int c;
    printf("Enter the column of the matricx: ");
    scanf("%d",& c);
    printf("Enter the elements of matrix\n ");
    int arr[r][c];

     for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d ",&arr[i][j]);
        }
    }
    
    for(int i=0;i<c;i++){
        for(int j=0;j<r;j++){
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}