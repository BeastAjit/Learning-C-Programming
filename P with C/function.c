#include <stdio.h>
void happybirthday(char name[], int age) {
printf("\nHappy birthday to you!");
printf("\nHappy birthday to you!");
printf("\nHappy birthday dear %s!", name);
printf("\nHappy birthday to you!");
printf("\nYou are %d years old\n", age);
}
int main() {

    char name[] = "Ajit";
    int age = 20;

//function = A reusable section of code that can be invoked "called"
//           Arguments can be sent to a function so that it can use them.

happybirthday(name, age);
happybirthday(name, age);
happybirthday(name, age);

return 0;

}