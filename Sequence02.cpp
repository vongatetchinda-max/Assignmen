#include<stdio.h>
int main(){
	float (a1),(an),(n),(Sn);
	printf("Enter the Initait Term (a1):");
	scanf("%f", &(a1));
	printf("Enter the n-th Term (an):");
	scanf("%f", &(an));
	printf("Enter the number of elements in the Arithemtic Sequence (n):");
	scanf("%f", &(n));
	(Sn) = ((a1)+(an))*(n)/2;
	printf("The sum of your Sequence = %.2f\n",(Sn));
	return 0;
}
