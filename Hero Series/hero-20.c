#include<stdio.h>

 int result = 0;  // Global scope(hard to debug)

int add(int x , int y){
    int result = x + y;
    return result;
}

int subtract(int x , int y){
    int result = x - y;
    return result;
}

int main(){

    // Variable scope - Refers to where a variable is recognized and accessible.
    //                  Variables can share the same name if
    //                  they are in different scopes {}.

    int x = 4; // Local 
    int y = 5;

    result = subtract(x,y);

    printf("%d", result);
    

    return 0;
}