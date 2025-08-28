#include<stdio.h>
int main (){
    int n;
    int max=1;
    int sec=0;
    int max2=0;
    printf("Enter the element of array: ");
    scanf("%d ",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d",& arr[n]);
    }
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max2=arr[i];
        }
    }
      for(int i=0;i<n;i++){
        if(sec<arr[i]){
            sec=arr[i];
        }
      }
      printf("%d",sec);
    return 0;
}