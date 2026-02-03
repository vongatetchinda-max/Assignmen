#include<stdio.h>
int main(){
	float (KM),(KM_H),(KM_s);
	int T;
	printf("Enter distance (KM):");
	scanf("%f", &(KM));
	printf("Enter speed (KM/H):");
	scanf("%f", &(KM_H));
	T = (KM)/(KM_H);
	(KM_s) = (KM_H)/60;
	printf("The time from A to B will take %d hour and %f minutes\n",T,(KM_s));
	return 0;
}
