#include<stdio.h>

int main(){

    // Format specfiers - Special tokens that begin with a % symbol,
    //                    followed by a character that specifies the datat type
    //                    and optional modifiers (width, precision, flags).
    //                    They control how data is displayed or interpreted.
    
    // // width

    // int num1 = 4;
    // int num2 = 40;
    // int num3 = 400;

    // printf("%-3d\n", num1);
    // printf("%-3d\n", num2);
    // printf("%-3d\n", num3);

    
    // int num1 = 4;
    // int num2 = 40;
    // int num3 = -400;

    // printf("%+d\n", num1);
    // printf("%+d\n", num2);
    // printf("%+d\n", num3);


    // precision

    float price1 = 19.99;
    float price2 = 1.99;
    float price3 = -100.00;

    printf("%+7.2f\n", price1);
    printf("%+7.2f\n", price2);
    printf("%+7.2f\n", price3);

    // flags

    // int num1 = 4;
    // int num2 = 40;
    // int num3 = 400;

    // printf("% d\n", num1);
    // printf("% d\n", num2);
    // printf("% d\n", num3);

    // int age = 21;
    // float gpa = 2.3;
    // double pi = 3.14159265358979323846;
    // char grade = 'A';
    // char name[] = "John Doe";

    // printf("Age: %d\n", age);
    // printf("GPA: %.1f\n", gpa);
    // printf("Pi: %.15lf\n", pi);
    // printf("Grade: %c\n", grade);
    // printf("Name: %s\n", name);


    return 0;
}