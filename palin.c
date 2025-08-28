#include<stdio.h>

int main(){
    int n,c,r,s=0;
    printf("enter any number: ");
    scanf("%d",& n);
    c=n;
    while(n>0){
        r=n%10;
        s=r+(n*10);
        n=n/10;

    }
    if(c==s){
        printf("It is palindrome");

    }else{
        printf("Not a Palindrome");
    }
    return 0;
}