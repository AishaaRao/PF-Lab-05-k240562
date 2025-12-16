/*Write a C program for ride type selection by taking input for ride type: 1 = Economy, 2 =
Business, 3 = Luxury and inside each ride type ask for distance (short/long): if short, assign
base fare = 100 and if long, assign higher base fare = 300 and finally print the assigned base
fare.*/

#include<stdio.h>
int main(){
	int base_fare=0;
	int type;
	char distance;
	printf("Enter ride type\n1)Economy \n2)Business \n3)Luxury\n");
	scanf("%d", & type);
	switch(type){
		case 1:
			printf("Enter Distance (s(short) or l(long)):");
			scanf(" %c", & distance);
			switch(distance){
				case 's':
					base_fare=100; 
					break;
				case 'l':
					base_fare=300;
					break;
					default:
						printf("Invalid");
			}
			printf("Base Fare is: %d\n", base_fare);
			break;
		case 2:
			printf("Enter Distance (s(short) or l(long)): ");
			scanf(" %c", &distance);
			switch(distance){
				case 's':
					base_fare=100; 
					break;
				case 'l':
					base_fare=300;
					break;
					default:
						printf("Invalid");
			}
			printf("Base Fare is: %d\n", base_fare);
			break;
		case 3:
			printf("Enter Distance (s(short) or l(long)):");
			scanf(" %c", & distance);
			switch(distance){
				case 's':
					base_fare=100; 
					break;
				case 'l':
					base_fare=300;
					break;
					default:
						printf("Invalid");
			}
			printf("Base Fare is: %d\n", base_fare);
			break;
			default:
				printf("Invalid");
	}
	return 0;
}
