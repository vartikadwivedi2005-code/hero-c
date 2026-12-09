#include<stdio.h>
#include<string.h>
#include<stdbool.h>


typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;

}Student;

    void printStudent(Student student);

int main(){

    Student student1 = {"Vartika", 21, 8.71, true};
    Student student2 = {"Vanshika", 21, 7.21, true};
    Student student3 = {"Vansh", 20, 7.01, true};
    Student student4 = {0};

    strcpy(student4.name, "Sandy");
    student4.age = 23;
    student4.gpa = 9.89;
    student4.isFullTime = true;

    printStudent(student1);
    printStudent(student2);
    printStudent(student3);
    printStudent(student4);

    return 0;
}

    void printStudent(Student student){
        printf("Name: %s\n", student.name);
        printf("Age: %d\n", student.age);
        printf("Gpa: %.2f\n", student.gpa);
        printf("Full-Time: %s\n", (student.isFullTime) ? "Yes" : "No");
        printf("\n");
    }

    // struct = A custom container that holds multiple
    //          pieces of related information.
    //          Similar to objects in other languages.
  