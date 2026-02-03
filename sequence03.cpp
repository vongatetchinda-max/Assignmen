#include<stdio.h>
int main(){
	float Hour,Month,employee;
	printf("Enter your salary Per Hour:");
	scanf("%f",&Hour);
	printf("Enter the number of hours you worked in the last month:");
	scanf("%f",&Month);
	employee=Hour*Month;
	printf("Your expected salary should be : %.2f\n",employee);
	return 0;
}
