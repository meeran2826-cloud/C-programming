#include<stdio.h>

int main(){
    int DayOfWeek =0;
    printf("Enter a number from(1-7)",DayOfWeek);
    scanf("%d",&DayOfWeek);
    switch (DayOfWeek)
    {
    case 1:
        printf("the day is Monday",DayOfWeek);
        break;
        
    case2 :
        printf("the day is Tuesday",DayOfWeek);
        break;
    case 3:
        printf("the day is Wednesday",DayOfWeek);
        break;
    case 4:
        printf("the day is Thursday",DayOfWeek);
        break;
    case 5:
        printf("the day is Friday",DayOfWeek);
        break;
    case 6:
        printf("the day is Saturday",DayOfWeek);
        break;
    case 7:
        printf("the day is Sunday",DayOfWeek);
        break;
    
    default:
        printf("please enter a number from(1-7)");
        break;
    }
}
