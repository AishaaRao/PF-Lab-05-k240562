/*Write a C program that takes input for number of rides requested in an area. Calculate surge
multiplier = sqrt(requests) / 2. If multiplier > 3  cap it at 3 then Print final surge multiplier.*/

#include<stdio.h>
#include<math.h>
int main(){
	int r;
	float m;
	printf("Enter the number of rides in an area: ");
	scanf(" %d", &r);
	m =sqrt(r)/2;
	if(m>3.0){
		m=3.0;
		printf("final surge multiplier is: %f: ", m);
	}
	else{
		printf("Invalid");
	}
	return 0;
}
