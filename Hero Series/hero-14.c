#include<stdio.h>
int main(){

    // switch = An alternative to using many if-else statements
    //          More efficient w/ fixed integer values

    int dayOfWeek = 4;
    switch(dayOfWeek){
        case 1:
            printf("Monday");
            break;
        case 2:
            printf("Tuesday");
            break;
        case 3:
            printf("Wednesday");
            break;
        case 4:
            printf("Thursday");
            break;
        case 5:
            printf("Friday");
            break;
        case 6:
            printf("Saturday");
            break;
        case 7:
            printf("Sunday");
            break;
    }

    return 0;
}