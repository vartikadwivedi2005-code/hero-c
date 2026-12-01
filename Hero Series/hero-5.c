#include<stdio.h>
#include<string.h>

int main(){
    // printf("Hello, World!\n");

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade);

    getchar(); // consume the newline character left in the input buffer

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    // Remove the newline character from the name string
    name[strlen(name) - 1] = '\0';

    printf("%s\n", name);
    printf("%d\n", age);
    printf("%f\n", gpa);
    printf("%c\n", grade);
   


    return 0;
}