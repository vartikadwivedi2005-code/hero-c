#include<stdio.h>
#include<math.h>
int main(){

    // COMPOUND INTEREST CALCULATOR

    double principal = 0.0;
    double rate = 0.0;
    // double time = 0.0;
    int year = 0;
    int timescompounded = 0;
    double total = 0.0;

    printf("Compound Interest Calculator\n");
    printf("Enter the principal (P) : ");
    scanf("%lf", &principal); 

    printf("Enter the interest rate % (r): " );
    scanf("%lf", &rate);
    rate = rate / 100; // Convert percentage to decimal

    printf("Enter the number of years (t): ");
    scanf("%d", &year);

    printf("Enter the number of times compounded per year (n): ");
    scanf("%d", &timescompounded);

    // Calculate compound interest
    total = principal * pow(1 + (rate / timescompounded), timescompounded * year);

    printf("The total amount after %d years is: $%.2lf\n", year, total);

    return 0;
}