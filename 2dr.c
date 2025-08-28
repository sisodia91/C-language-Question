#include<stdio.h>
int main(){
int i,j;
 int x;
 printf("Enter the number for array: ");
 scanf("%d",&x);
 int y;
 printf("Enter the number for array: ");
 scanf("%d",&y);
 int arr[x][y];
 int x1;
 printf("Enter the number for next array: ");
 scanf("%d",&x1);
 int y1;
 printf("Enter the number for next array: ");
 scanf("%d",&y1);
 int arr1[x1][y1];
 int res[i][j];

 for(int i=0;i<x;i++){
    for(int j=0;j<y;j++){
        scanf("%d ",arr[i][j]);
    }
 }
 for(int i=0;i<x1;i++){
    for(int j=0;j<y1;j++){
        scanf("%d ",arr[i][j]);
    }
 }
 res[i][j]=arr1[i][j]+arr[i][j];
 printf("%d ",res[i][j]);
 printf("\n");
 return 0;

 
 
}