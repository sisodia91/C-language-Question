#include<stdio.h>
int main(){
    int temp;
    int arr[5]={45,68,36,55,67};
    for(int i=0;i<4;i++){
        for(int j=0;j<4-i;j++){
            temp=arr[j+1];
            arr[j]=arr[j+1];
            arr[j+1]= temp;
        }
        
    }printf("%d",arr[4]);
    return 0;
}