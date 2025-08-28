#include<stdio.h>

int main() {
        int n,arm=0,r;
        printf("Enter any value: ");
        scanf("%d",& n);
        n=arm;
        while(n>0){
            r=n%10;
            arm=(r*r*r)+arm;
            n=n/10;
        }
    }
