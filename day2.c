// Arithmetic operators + - * / % ++ --
#include<stdio.h>

 int main()

 {
    int A=10;
    int B=5;
    int C=0;
    A++;                      // increment
    printf("%8d\n",A);
     A--;                     // decrement
    printf("%8d\n",A);
    C=A+B;
    printf("%d \n",C);
    C=A-B;
    printf("%d \n",C);
    C=A*B;
    printf("%d \n",C);
    C=A%B;
     printf("%d \n",C);
    int N=3;
    float M=5;
    float D=0;
    D=N/M;
    printf("% f\n",D);
    

    
 }