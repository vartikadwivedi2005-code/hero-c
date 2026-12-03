#include<stdio.h>
#include<stdbool.h>


void hello(char name[], int age); //function prototype
bool ageCheck(int age);

int main(){

    // function prototype = Provides the compiler w/ information about a function's:
    //                      name, return type, parameters before its actual defintion.
    //                      Enables type checking and allows functions to be used before
    //                      they're defined.
    //                      Improves readibility, organization, and helps prevent errors.

    hello("Vartika", 21);

    if(ageCheck(30)){
        printf("You are old enough to work at the Krusty Krab");
    }
    else{
        printf("You are 16+ to work at the Krusty Krab");
    }

    return 0;
}

void hello(char name[], int age){
    printf("Hello %s\n",  name);
    printf("You are %d years old\n", age);
}

bool ageCheck(int age){
        return age >= 16; 
}