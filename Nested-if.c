#include<stdio.h>
#include<stdbool.h>

int main(){
    float price=50.00;
    bool isStudent=true;
    bool isSenior=false;
    
    if(isStudent){
        if (isSenior){
            price*=0.7;
            printf("you will get a student/senior discout of 30%% .final price:%.2f \n",price);
            \
            
        }
        else{ 
            price*=0.9;
            printf("you will get a student offer of 10%% .price:%.2f \n",price);
            
        }
    }
    else{ 
         price*=0.8;
        printf(" you will get a senior discount discount of  20%% .price:%.2f \n",price);
       
    }
    return 0;


}