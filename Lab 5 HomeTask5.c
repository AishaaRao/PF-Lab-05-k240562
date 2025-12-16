/*Write a C program that takes input loyalty points of a passenger. If points > 1000 ? discount
= 20%. Else ? discount = 5%. Print final discount percentage using a ternary operator.*/

#include<stdio.h>
int main() {
    int points;
    float discount;
    printf("Enter your loyalty points: ");
    scanf("%d", &points);
    discount = (points > 1000) ? 20 : 5;
    printf("Your discount is: %.1f%%", discount);
    return 0;
}

