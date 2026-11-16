#include <stdio.h>
int main() {
	char choice = '\0';
	float fahrenheit = 0.0f;
	float celsius = 0.0f;	
printf("Temperature Conversion program\n");
printf("c. Celsius to fahrenheit\n");
printf("f. Fahrenheit to celsius\n");
printf("Is the temperature in celsius (C)  or fahrenheit (F)?: ");
scanf("%c", &choice);

if (choice == 'c') {
//celsius to fahrenheit
	printf("Enter the temperature in celsius: ");
	scanf("%f", &celsius);
		fahrenheit = (celsius * 9 / 5) + 32;
	printf("%.1f celsius is equals to %.1f fahrenheit\n", celsius, fahrenheit);
}
else if (choice == 'f') {
	printf("Enter the temperature in fahrenheit: ");
	scanf("%f", &fahrenheit);
	celsius = (fahrenheit - 32) * 5 / 9;
	printf("%.1f fahrenheit is equals to %.1f celsius\n", fahrenheit, celsius);
}
else {
	printf("Invalid choice! Please select c or f\n");
}

return 0;
}


