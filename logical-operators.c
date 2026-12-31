#include<stdio.h>
#include<stdbool.h>
int main(){
    float temperature=20;
     bool isSunny=false;    // dont forget to add bool::
        // if(temperature>= 0 && temperature <=45){
           // && used to compare and check two condition .

       // if(temperature<=0 || temperature >=50){  
            // the code works when any one of the condition should be true so that the first line exceutes,
    if(!isSunny==true){  // indicates false info --- reverse  the condition.
        printf("Today is sunny!!"); 

    }
    else{
        printf("Today is cloudy!!");
    }
}