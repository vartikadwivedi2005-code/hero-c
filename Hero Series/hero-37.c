#include<stdio.h>

typedef int Number;
typedef char String[50];
typedef char Initials[3];

int main(){

    //  typedef = reserved keyword that gives an existing datatype a "nickname"
    //            Helps simplify complex types and improves code readibility

    //            typedef existing_type new_name;

    Initials user1 = "BC";
    Initials user2 = "SS";
    Initials user3 = "PS";
    Initials user4 = "ST";  /// same as TYPEDEF CHAR

    printf("%s\n", user1);
    printf("%s\n", user2);
    printf("%s\n", user3);
    printf("%s\n", user4);


    // char user1[] = "BC";
    // char user2[] = "SS";
    // char user3[] = "PS";
    // char user4[] = "ST";  /// same as initials

    // printf("%s\n", user1);
    // printf("%s\n", user2);
    // printf("%s\n", user3);
    // printf("%s\n", user4);


    // String name = "Bro Code";

    // printf("%s", name);

    // char name[] = "Bro Code";

    // printf("%s", name);

    // Number x = 3;
    // Number y = 4;
    // Number z = x + y;

    // printf("%d", z);

    return 0;
}