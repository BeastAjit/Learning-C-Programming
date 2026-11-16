#include <stdio.h>
int main () {

//int age = 21;
//int age = -1;
int age = 0;
//int age = 70;

printf("Enter your age: ");
scanf("%d", &age);

if (age >= 65){
    printf("You are an senior\n");
}
else if (age >= 18){
    printf("you are a adult\n");
} 
else if (age == 0) {
        printf("You are a newborn\n");
}
else if (age < 0){ 
    printf("you haven't been born yet\n");
}
else {
    printf("You are a child\n");
}

    return 0;

}