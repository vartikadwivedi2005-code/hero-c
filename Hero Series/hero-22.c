#include<stdio.h>
#include<string.h>

int main(){

    // while loop = Continue some code WHILE the condition remaians true
    //              Condition must be true for us to enter while loop


    bool isRunning = true;
    char response = '\0';

    do{
        printf("You are playing a game\n");
        printf("Would you like to continue? (Y = yes , N = no): ");
        scanf(" %c", &response);

        if(response != 'Y' && response != 'y'){
            isRunning = false;
        } 
    }while(isRunning);
    
    // while(isRunning){
    //     printf("You are playing a game\n");
    //     printf("Would you like to continue? (Y = yes , N = no): ");
    //     scanf(" %c", &response);

    //     if(response != 'Y' && response != 'y'){
    //         isRunning = false;
    //     }  
    // }

    printf("You exit the game");


    // char name[50] = "";

    // printf("Entef your name: ");
    // fgets(name,sizeof(name),stdin);
    // name[strlen(name) - 1] = '\0';

    // while(strlen(name) == 0){
    //     printf("Nmae caanot be empty! Please enter your name.");
    //     fgets(name,sizeof(name),stdin);
    //     name[strlen(name) - 1] = '\0';

    // }

    // printf("Hello %s", name);

    // int number = 0;

    // do{
    //     printf("Enter a number greater then 0: ");
    //     scanf("%d", &number);
    // }
    // while(number <= 0); // check condition in the end

    // // while (number <= 0)
    // // {
    // //    printf("Enter a number greater then 0: ");
    // //    scanf("%d", &number);
    // // }
    
    return 0; 
}