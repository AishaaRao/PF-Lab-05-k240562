/*Write a C program that check’s passenger’s eligibility checks by taking passenger’s age and
account balance as user input. If age < 21 then print “Not eligible for ride (underage)” else if
balance < 200 then print “Not eligible (insufficient balance) else print “Eligible for ride”.*/

#include<stdio.h>
int main(){
	int age;
	float balance;
	printf("Enter age: ");
	scanf("%d", & age);
	printf("Enter balance: ");
	scanf("%f", & balance);
	if(age<21){
		printf("Not eligible for ride (underage)");
	}
	else if(balance<200){
		printf("Not eligible (insufficient balance)");
	}
	else{
		printf("Eligible for ride");
	}
	return 0;
}
