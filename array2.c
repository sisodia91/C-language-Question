#include<stdio.h>
int main(){
    int n,mul;
    printf("Eneter the length of the array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=1;i<=(n-1);i++){
        scanf("%d",&arr[n]);
    }
    for(int i=1;i<n;i++){
        mul=mul*arr[i];
        printf("%d",mul);
    }
    return 0;
}