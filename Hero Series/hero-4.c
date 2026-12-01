#include<stdio.h>

int main(){

    // arithmetic operators - + - * / % ++ --

    int x = 10;
    int y = 3;
    int z = 0;

    // z = x + y; // addition
    // z = x - y; // subtraction
    // z = x * y; // multiplication
    // z = x / y; // division
    // z = x % y; // modulo
    // x--; // decrement
    // y++; // increment


    // augmented assignment operators - += -= *= /=
    x+=2; // compound assignment
    x-=1; // compound assignment 
    x*=3; // compound assignment
    x/=2; // compound assignment

    printf("%d\n", x);
    

    return 0;
}