#include<iostream>

int main(){
    // The Const keyboard specifies that a variables value is constant
    // tells the compiler to prevent anything from modifying it
    // (read-only)

    const double PI = 3.14159;
    const int LIGHT_SPEED = 299792458;
    const int WIDTH = 1920;
    const int HEIGHT = 1080;

    // double pi = 3.14159;
    // double radius = 10;
    // double circumference = 2 * pi * radius;

    // std::cout << circumference << "cm";
    std::cout << HEIGHT << "cm";

    return 0;
}