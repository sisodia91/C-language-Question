#include<stdio.h>

int main(){
    int i,j,e;
    printf("Eneter the value of e");
    scanf("%d",e);


    for(i=1;i<=e;i++)
    {
        for(j=1;j<=e;j++)
        {
            printf("$ ");
        }
        printf("\n");
    }
}