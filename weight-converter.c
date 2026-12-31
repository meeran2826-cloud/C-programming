#include<stdio.h>

int main(){
    int choice=2;
    float kilogram=0.0f;
    float moon=0.0f;
    float mars=0.0f;
    float sun=0.0f;

    printf("WEIGHT---CONVERTER !! \n");
    printf("Enter 1 to See your weight on Moon. \n");
    printf("Enter 2 to See your weight on Mars. \n");
    printf("Enter 3 to See your weight on Sun. \n");

    printf("ENTER YOUR WEIGHT IN KILOGRAM:",kilogram);
    scanf("%f",&kilogram);
    printf("ENTER THE NUMBER :",choice);
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        printf("!!You chose to see your weight in moon !! \n");
        moon=0.165*kilogram;
        printf("Your weight in moon is %f Kg",moon);
        break;
        case 2:
        printf("!!You chose to see your weight in mars!! \n");
        mars=0.379*kilogram;
        printf("Your weight in mars is %f Kg",mars);
        break;
    
        case 3:
        printf("!!You chose to see your weight in sun !! \n");
        sun=27.93*kilogram;
        printf("Your weight in sun is %f Kg",sun);
        break;
    default:
         printf("! Invalid Number ! Please enter a number from(1--3).");
        break;
    }

    
}