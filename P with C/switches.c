#include <stdio.h>
int main() {
    	 //Switch = An alternative to using many if-else statements
	 //More effective w/ fixed integer values

int day_of_week = 0;
printf("Enter a number of week: ");
scanf("%d", &day_of_week);

switch(day_of_week) {
	case 1:
		printf("It a Monday");
		break;
	case 2:
		printf("It a Tuesday");
		break;
	case 3:
		printf("It a Wednesday");
		break;
	case 4:
		printf("It a Thursday");
		break;
	case 5:
		printf("Tt a friday");
		break;
	case 6:
		printf("It a Saturday");
		break;
	case 7:
		printf("It a Sunday");
		break;
	default:
		printf("Please only enter a number (1-7)");	
}
return 0;
}
	