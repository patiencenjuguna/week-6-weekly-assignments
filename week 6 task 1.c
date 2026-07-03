//structures

/*
Name:Patience Ann Wairimu
Reg no:BDSA-03-0017/2026
Version 1
*/

#include<stdio.h>

struct vehicle{
	char registration_number[20];
	char vehicle_model[30];
	char manufacturer[30];
	int year_of_manufacture;
	float daily_rental_charges;
};

int main(){
	struct vehicle currentcar;
	
	printf("enter registration_number: ");
	scanf("%s", currentcar.registration_number);
	
	printf("enter vehicle_model: ");
	scanf("%s", currentcar.vehicle_model);
	
	printf("enter manufacturer: ");
	scanf("%s", currentcar.manufacturer);
	
	printf("enter year_of_manufacture: ");
	scanf("%d", &currentcar.year_of_manufacture);
	
	printf("enter the daily_rental_charges: ");
	scanf("%f", &currentcar.daily_rental_charges);
	
	printf("\nVEHICLE REGISTRATION REPORT\n");
	printf("registration_number: %s\n", currentcar.registration_number);
	printf("vehicle_mode:%s\n", currentcar.vehicle_model);
	printf("manufacturer: %s\n", currentcar.manufacturer);
	printf("year manufactured: %d\n", currentcar.year_of_manufacture);
	printf("daily rental fee: %.2f\n", currentcar.daily_rental_charges);
	
	return 0;
}