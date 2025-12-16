/*Write a C program that takes distance (km) and ride type (Economy/Business/Luxury).
Base fares:
Economy = 50/km
Business = 100/km
Luxury = 200/km
Apply surge multiplier from Task 3. Print Total Fare.*/

#include<stdio.h>
#include<math.h>
int main(){
	int r;// no of request rides
	int base_fare=0;
	float total_fare=0;
	int d;
	char type;
	float m;
	printf("Enter distance(km): ");
	scanf("%d", &d);
	printf("Enter r:");
	scanf("%d", &r);
	m=sqrt(r)/2;
	if(m>3){
		m=3;
	}
	printf("m=%f\n",m);
	printf("Enter ride type\ne)Economy \nb)Business \nl)Luxury\n");
	scanf(" %c",& type);
	switch(type){
		case 'e':
			base_fare=50;
			break;
		case 'b':
			base_fare=100;
			break;
		case 'l':
		    base_fare=200;
			break;
		default:
			printf("Invalid");		
	}
	total_fare=base_fare * d * m;
	
	printf("%f", total_fare);
	return 0;
}
