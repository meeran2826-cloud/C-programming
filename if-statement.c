#include<stdio.h>

int main(){

    int age=0;
    printf("Enter your age : ");
    scanf("%d",&age);
    if(age>=65){
        printf("Your'e a  Senior",age);
    }
    else if (age>=18)
    {
        printf("you are a adult");
    }
    else if (age==0)
    {
        printf("you are a new born");
    }
    else if (age<0)
    {
        printf("you are not even born");
    }
    
    else{
        printf("you are child ");
    }
    return 0;


}
