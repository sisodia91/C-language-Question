#include<stdio.h>
int main(){
    int Transport,flight,train;
    printf("choose your Mean of Transport\n1.Flight(Domestic and International both)\n2.Train\n :");
    scanf("%d",& Transport);

    switch(Transport){
        case 1:
        printf("1.Canada\n2.Kenya\n3.New zealand\n4.UAE\nDonestic Flights\n5.Delhi\n6.Mumbai\n7.Kolkata\n8.Ranchi\n: ");
        
        scanf("%d",flight);
        switch(flight){
            case 1:
            printf("You have booked a ticket to Canada\nCoats=$3018\n");
            break;
            case 2:
            printf("You have booked a ticket to Kenya\nCoast=$2734\n");
            break;
            case 3:
            printf("You have booked a ticket to New Zeland\nCoast=$1751\n");
            case 4:
            break;
            printf("You have booked a ticket to UAE\ncoast=$1102\n");
            break;
            case 5:
            printf("You have booked a ticket to Delhi\n");
            break;
            case 6:
            printf("You have booked a ticket to Mumbai\n");
            case 7:
            printf("You have booked a ticket to Kolkata\n");
            case 8:
            printf("You have booked ticket to Rnachi\n");
            break;

        }
        case 2:
        printf("1.Delhi\n2.Mumbai\n3.Kolkata\n4.Ranchi\n5.Hyderabad\n6.Chennai\n: ");
    
        scanf("%d",& train);
        switch(train){
            case 1:
            printf("You have booked a ticket to Delhi\n");
            break;
            case 2:
            printf("You have booked a ticket to Mumbai\n");
            break;
            case 3:
            printf("You have booked a ticket to Kolkata\n");
            case 4:
            break;
            printf("You have booked a ticket to Ranchi\n");
            break;
            case 5:
            printf("You have booked a ticket to chennai\n");
            break;

        }
        printf("Have a safe and wonderful journey:)");
        
    }
    return 0;
}    