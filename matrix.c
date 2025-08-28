#include<stdio.h>
int main(){
    int m;
    printf("Enter the row of first matrix: ");
    scanf("%d",&m);
    int n;
    printf("Enter the column of first matrix:  ");
    scanf("%d",&n);
    printf("Enter the Elements: ");
    int a[m][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",a[i][j]);
        }
    }
    int p;
    printf("Enter the row of second matrix: ");
    scanf("%d",&p);
    int q;
    printf("Enter the column of second matrix:  ");
    scanf("%d",&q);
    printf("Enter the Elements: ");
    int b[p][q];
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",b[i][j]);
        }
    }
    if(n!=p){
        printf("Matric multiplication can not be printd  ):");
    }else{
        int res[n][q];
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                res[i][j]=0;
                for(int k=0;k<n;k++){
                    res[i][j] += a[i][k]*b[k][j];
                }
            }
        }
        printf("The resultant matrix");
         for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                printf("%d ",res[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
