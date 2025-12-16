/*Write a C program that integrates, Ride type, Surge multiplier, Discounts, Driver assignment
and finally, print a complete ride summary: Passenger eligibility, Driver assigned, Final fare
after surge and discount.*/

#include <stdio.h>

int main() {
    int age, rideType;
    float baseFare, surgeMultiplier, loyaltyPoints, discountRate;
    float rating, distance, finalFare;
    printf("Enter passenger age: ");
    scanf("%d", &age);
    if (age < 18) {
        printf("\nPassenger not eligible for ride (must be 18 or older).\n");
    }
    printf("\nSelect Ride Type:\n");
    printf("1. Economy\n2. Business\n3. Luxury\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &rideType);
    switch (rideType) {
        case 1:
            baseFare = 200;
            printf("Ride Type: Economy\n");
            break;
        case 2:
            baseFare = 400;
            printf("Ride Type: Business\n");
            break;
        case 3:
            baseFare = 800;
            printf("Ride Type: Luxury\n");
            break;
        default:
            printf("Invalid ride type.\n");
            return 0;
    }
    printf("\nEnter surge multiplier (e.g., 1.0 for normal, 1.5 for rush hour): ");
    scanf("%f", &surgeMultiplier);
    printf("Enter passenger loyalty points: ");
    scanf("%f", &loyaltyPoints);
    discountRate = (loyaltyPoints > 1000) ? 0.20 : 0.05;
    printf("\nEnter driver rating (1–5): ");
    scanf("%f", &rating);
    printf("Enter driver distance from passenger (in km): ");
    scanf("%f", &distance);
    if (rating >= 4 && distance <= 5) {
        printf("Driver Assigned: Top driver nearby\n");
    } 
    else if (rating >= 3 && distance <= 10) {
        printf("Driver Assigned: Average driver assigned\n");
    } 
    else {
        printf("No suitable driver available\n");
        return 0;
    }
    finalFare = baseFare * surgeMultiplier;       
    finalFare = finalFare - (finalFare * discountRate); 
    printf("\n--------- RIDE SUMMARY ---------\n");
    printf("Passenger Eligibility: Eligible\n");
    printf("Ride Type: %s\n", 
    (rideType == 1) ? "Economy" : (rideType == 2) ? "Business" : "Luxury");
    printf("Base Fare: Rs. %.2f\n", baseFare);
    printf("Surge Multiplier: %.2f\n", surgeMultiplier);
    printf("Discount Applied: %.0f%%\n", discountRate * 100);
    printf("Final Fare (after surge and discount): Rs. %.2f\n", finalFare);
    printf("--------------------------------\n");
    return 0;
}

