#include<stdio.h>
int main(){
    char str[40];
    gets(str);
    int x=0;
    int y=0;

    
    for(int i=0;str[i]!='\0';i++){
        if(str[i]>='A'&& str[i]<='Z'){
          x++;

        }
        else if(str[i]>='a'&& str[i]<='z'){
        y++;
    }
    }
    printf("%d \n",x);
    printf("%d\n",y);
   
    return 0;
}
