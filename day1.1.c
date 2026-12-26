/*this is the practise code 
with all datatypes
*/
#include<stdio.h>


int main()
{
    int marks=95;
    printf("your mark is %d \n",marks);
    float length=8.9;
    printf("The length of the table is %f cm \n",length);
    double e=3.12345678985;
    printf("the value of e is %.10lf \n",e);
    char grade='A';
    printf("your grade is %c \n",grade);
    char email[]="abc@gmail.com";
    printf("your email is %s \n",email);
    bool isOnline=true;
    if(isOnline){
        printf("you are online");
    }
    else{
        printf("you are offline");
    }
    return 0;
}