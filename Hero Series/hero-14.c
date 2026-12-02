#include<stdio.h>
int main(){

    // switch = An alternative to using many if-else statements
    //          More efficient w/ fixed integer values

    char dayofWeek = '\0';

    printf("Enter a day of the week (M, T, W, R, F, S, U): ");
    scanf("%c", &dayofWeek);

    switch (dayofWeek)
    {
    case 'M':
        printf("It is Monday");
        break;
    case 'T':
        printf("It is Tuesday");
        break;
    case 'W':
        printf("It is Wednesday");
        break;
    case 'R':
        printf("It is Thursday");
        break;
    case 'F':
        printf("It is Friday");
        break;
    case 'S':
        printf("It is Saturday");
        break;
    case 'U':
        printf("It is Sunday");
        break;
    default:
        printf("Invalid day of the week");
        break;
       
    }
    // int dayOfWeek = 0;
    // printf("Enter a day of the week (1-7): ");
    // scanf("%d", &dayOfWeek);
    // switch(dayOfWeek){
    //     case 1:
    //         printf("Monday");
    //         break;
    //     case 2:
    //         printf("Tuesday");
    //         break;
    //     case 3:
    //         printf("Wednesday");
    //         break;
    //     case 4:
    //         printf("Thursday");
    //         break;
    //     case 5:
    //         printf("Friday");
    //         break;
    //     case 6:

    //         printf("Saturday");
    //         break;
    //     case 7:
    //         printf("Sunday");
    //         break;
    //     default:
    //         printf("Invalid day of the week");
    //         break;     
    

    return 0;
}
