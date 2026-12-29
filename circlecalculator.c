#include<stdio.h>
#include<math.h>

int main(){

    double area=0.0;
    double SA=0.0;
    double volume=0.0;
    const double PI =3.14;
    double radius=0.0;
    printf("Enter the radius: ");
    scanf("%lf",&radius);
    area=PI*pow(radius,2);
    SA=4*PI*pow(radius,2);
    volume=(4.0/3.0)*PI*pow(radius,3);
    printf("the Area is %lf\n : ",area);
    printf("the  surface Area is %lf\n: ",SA);
    printf("the volume is %lf\n : ",volume);
    return 0;


}