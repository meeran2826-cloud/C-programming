#include<stdio.h>
#include<string.h>
 void HappyBirthday(char name[] , int age ){
    printf("Happy Birthday to You \n");
    printf("Happy Birthday to You \n");
    printf("Happy Birthday to dear %s \n",name);
    printf("Happy Birthday to You \n");
    printf("you're %d Years old!!! ",age);
    }

int main(){
    char name[50]="";
    int age=0;
    printf("ENTER YOUR NAME : ");
    fgets(name,sizeof(name),stdin);
    name[strlen(name) -1]='\0';
    printf("ENTER YOUR AGE :");
    scanf("%d",&age);
    HappyBirthday(name,age);
    return 0;

}