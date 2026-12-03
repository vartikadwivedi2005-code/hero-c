#include<stdio.h>
#include<stdbool.h>

int main(){

    // logical operators = Used to combine or modify boolean expressions.

    // && = AND 
    // || = OR
    // ! = NOT

    bool isSunny = false;
    if(isSunny){
        printf("It is SUNNY outside.");
    }
    else{
        printf("It is CLOUDY outside.");
    }


    // int temp = 100000;

    // if(temp <= 0 || temp >= 30){
    //     printf("The temperature is BAD");
    // }
    
    // else{
    //     printf("The temperature is GOOD");
    // }

    // if(temp > 0 && temp < 30){
    //     printf("The temperature is GOOD");
    // }
    
    // else{
    //     printf("The temp is BAD");
    // }


    return 0;
}