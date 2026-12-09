#include<stdio.h>
#include<stdbool.h>

int main(){

    // ternary operator ? = shorthand for if-else statements

    // (condition) ? value_if_true : value_if_false;

    int hours = 12;
    int minutes = 3;
    char *meridiem = (hours < 12) ? "AM" : "PM";

    printf("%02d:%02d %s", hours, minutes, meridiem);

    // int age = 2;
    // printf("%s", (age > 18) ? "adult" : "child");

    // int number = 9;
    // printf("%d is %s", number, (number % 2 == 0) ? "even" : "odd");
    
    // bool isOnline = false;  // 1 
    // printf("%s", (isOnline) ? "online" : "offline");

    // int x = 5;  // 2
    // int y = 6;
    // int max = (x > y) ? x : y;

    // printf("%d", max);

    return 0;
}