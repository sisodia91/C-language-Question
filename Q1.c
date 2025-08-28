#include<stdio.h>
 int main(){
    int score,Attendance;
    printf("Enetr the score: ");
    scanf("%d",& score);
    printf("Enetr the Attendance: ");
    scanf("%d",& Attendance);
    

    if(score>0 && score<=59){
        printf("Grade = F \n");
        if(score>=40 && score<=59){
            if(Attendance>=85){
                printf("Student can apply for Jump Grade\n");
                printf("Now the Grade is D");
            }
        }
        
    }
 
    else if (score>=60 && score<=69){
        
        printf("Grade = D");
    }else if(score>=70 && score<=79){
        printf("Grade = c");
    }else if(score>=80 && score<=89){
        printf("Grade = B");
    }else{
        printf("Garde = A");
    }
    
 }