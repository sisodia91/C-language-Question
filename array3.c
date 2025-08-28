#include<stdio.h>
int main(){
    int max=-1;
    int arr[5]={34,45,56,78,89};
    for(int i=0;i<=5;i++){
        if(max<arr[i]){
            max=arr[i];
            
        }


    }
    printf("%d",max);
    return 0;
}