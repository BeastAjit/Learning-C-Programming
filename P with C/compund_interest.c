#include <stdio.h>
#include <math.h>
int main() {
    
double principal = 0.0;
double rate = 0.0;
int year = 0;
int timesCompounded = 0;
double total = 0.0;

printf("Compound Interest Calculator\n");

printf("Enter the principal amount (p): ");
scanf("%lf", &principal);   

printf("Enter the interest rate % (r): ");
scanf("%lf", &rate);
rate = rate / 100;

printf("Enter the number of years (t) : ");
scanf("%d", &year);

printf("Enter the number of times interest is compounded per year (n): ");
scanf("%d", &timesCompounded);

total = principal * pow(1 + rate / timesCompounded, timesCompounded * year);

printf("After %d years, the total will be $%.2lf", year, total);

return 0;
}