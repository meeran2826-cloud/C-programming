#include<stdio.h>
#include<string.h>

int main(){
    char noun[50]="";
    char verb[50]="";
    char adjective1[50]="";
    char adjective2[50]="";
    char adjective3[50]="";

    printf("Enter a adjective 1( Describing word): ");
    fgets(adjective1,sizeof(adjective1),stdin);
    adjective1[strlen(adjective1) -1]='\0';

    printf("Enter a Nouun (Name or Person ): ");
    fgets(noun,sizeof(noun),stdin);
    noun[strlen(noun) -1]='\0';


    printf("Enter a adjective 2( Describing word): ");
    fgets(adjective2,sizeof(adjective2),stdin);
    adjective2[strlen(adjective2) -1]='\0';

    printf("Enter  a verb (doing or action word -ing ): ");
    fgets(verb,sizeof(verb),stdin);
    verb[strlen(verb) -1]='\0';


    printf("Enter a adjective 3(Describing word ): ");
    fgets(adjective3,sizeof(adjective3),stdin);
    adjective3[strlen(adjective3) -1]='\0';

    printf(" There was  a %s palace located at the outskirts of the town.\n",adjective1);
    printf("Nobody will ever go to that palace ,but one day %s planned to explore that palace at night.",noun);
    printf("\n 4 of them entered the palace by climbing the wall ,everybody has a torch light with that they entered through the back gate, \n an %s silence fell over them and they reached the hall it was amusing ,now one of them is saying we will go separately it will be more thrilled and finally after a fuss they all went in each direction after few minutes one them hears a loud scream of his friends he is %s towards the direction were the niose comws from,",adjective2,verb);
    printf(" \n he reached the room at 3rd and  he opened the door slowly he was %s after seeing his friends corpses hanging and he fainted......",adjective3);
    return 0;
   
}
