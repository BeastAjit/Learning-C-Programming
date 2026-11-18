#include <stdio.h>

double cube(double num) {
    return num * num * num; 
}
/*    double square(double num) {
/return num * num;

int result = num * num;
return result;
}     */

int main() {
   
//double x = square(2.1);
//double y = square(3.2);
//double z = square(4.3);

double x = cube(2.1);
double y = cube(3.2);
double z = cube(4.3);

   printf("%lf\n", x);
   printf("%lf\n", y);
   printf("%lf\n", z);
   
return 0;

}