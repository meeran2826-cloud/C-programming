#include<stdio.h>


int main()
{
    char item[50]="";
    int quantity=0;
    float price=0.0f;
    char currency='$';
    float total=0.0f;


    printf("what do you like to buy?:");
    fgets(item,sizeof(item),stdin);

    printf("what is the price of each?:");
    scanf("%f",&price);

    printf("how much do you want?:");
    scanf(" %d",&quantity);
    
    
    total=price * quantity;
    
    printf(" %.2f%c \n",total ,currency);

    printf("thank you");

    return 0;
    
}