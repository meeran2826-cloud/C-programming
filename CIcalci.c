#include<stdio.h>
#include<math.h>

int main(){
    double principle=0.0;
    double rate=0.0;
    double total=0.0;
    int years=0;
    int timescompunded=0;

    printf("Enter the priciple (P): ",principle);
    scanf("%lf",&principle);
     printf("Enter the rate (r): ",rate);
    scanf("%lf",&rate);
    rate=rate/100;
     printf("Enter the times compounded (n): ",timescompunded);
    scanf("%d",&timescompunded);
     printf("Enter the years : ",years);
    scanf("%d",&years);

    total=principle*pow(1+(rate/timescompunded),timescompunded*years);

    printf("the total amount after %d years will be %lf : ",years,total);
    
    return 0;

}