#include<stdio.h>
int main(){
    int n;
    int sumar[n];
    printf("Enetr the Element of array1: ");
    scanf("%d ",& n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d", a[i]);
    }
    int n2;
    printf("Enetr the element of array2: ");
    scanf("%d ",& n2);
    int b[n2];
    for(int j=0;j<n2;j++){
        scanf("%d",& b[j]);
    }
    
    sumar[n]=a[i]+b[i];
    
    printf("%d",sumar);
    return 0;
}