//structures

/*
Name:Patience Ann Wairimu
Reg no:BDSA-03-0017/2026
Version 1
*/

#include<stdio.h>

struct employee{
	char id[10];
	char name[50];
	char department[30];
	float basic_salary;
	float allowance;
};

float calculate_gross_salary(struct employee emp){
	return emp.basic_salary + emp.allowance;
}

int main(){
	struct employee employees[3];
	int i;
	for (i = 0; i < 3; i++){
		printf("entering details for employee %d\n", i + 1);
		
		printf("id: ");
		scanf("%s", employees[i].id);
		
		printf("name: ");
		scanf("%[%^\n]s", employees[i].name);
		
		printf("department: ");
		scanf("%s", employees[i].department);
		
		printf("basic_salary: ");
		scanf("%f", &employees[i].basic_salary);
		
		printf("allowance: ");
		scanf("%f", &employees[i].allowance);
		
		printf("\n\n EMPLOYEE PAYROLL REPORT\n");
		printf("id  name  department  gross_salary\n");
	
		int i;	
		 for (i = 0; i < 3; i++){
			float gross = calculate_gross_salary(employees[i]);
			
			printf("%-7s  %-15s %-13s %.2f\n",
			        employees[i].id,
					employees[i].name,
					employees[i].department,
					gross);
					
		}
		return 0;
	}
}