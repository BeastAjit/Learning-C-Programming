#include <stdio.h>
#include <stdbool.h>
int main() {
 //logical operator = used to combined or modify boolean expressions.
 
 // && = And 
 // || = Or
 // !  = Not

 int temperature = 1000;

 if (temperature >= 0 && temperature <= 30){
 printf("The temperature is good\n");
 }
 else {
 printf("The temperature is bad\n");
 }

int temp = 20;

if (temp <= 0 || temp >= 30 ) {
printf("The temp is bad\n");
}
else {
    printf("The temp is good\n");
}

bool isSunny = true;

if (!isSunny) {
    printf("It is cloudy outside\n");
}
else {
    printf("It is sunny outside\n");
}


 return 0;
}
