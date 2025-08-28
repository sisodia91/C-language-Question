#include<stdio.h>
int main(){
    int Meal,plates;
    printf("Enter the Meal for 4,5,6: ");
    scanf("%d",& Meal);
    

    switch(Meal){
        case 4:
        printf("Breakfast");
        printf("Meal for today is : \n1.Pancales \n2.Omlets \n3.Dosa \n");
        printf("Enter the numbers of plate ");
        scanf("%d", & plates);

        switch(plates)
        
            case 1:
            printf("No of plates is 1 .");
            break;
            case 2:
            printf("No of plates is 2 .");
            break;
            case 3:
            printf("No of plates is 3 .");
            break;
    
    }
    switch(Meal){
        case 5:
        printf("Lunch");
        printf("1.Rice Dal and Sabji\n2. Paneer masala and roti\n3. chicken bryani\n");
        printf("Enter the numbers of plate ");
        scanf("%d", &plates);

        
        switch(plates)
        
            case 1:
            printf("No of plates is 1 .");
            break;
            case 2:
            printf("No of plates is 2 .");
            break;
            case 3:
            printf("No of plates is 3 .");
            break;
    

    }
    switch(Meal){
        case 6:
        printf("Dinner\n");
        printf("1.Chicken briyani\n2.dal bati and churma\n3.sahi paneer and roti\n");
        printf("Enter the numbers of plate ");
        scanf("%d",& plates);

        
        switch(plates)
        
            case 1:
            printf("No of plates is 1 .");
            break;
            case 2:
            printf("No of plates is 2 .");
            break;
            case 3:
            printf("No of plates is 3 .");
            break;
    
    }
    printf("Thanks for oddering :)");
    return 0;
    }