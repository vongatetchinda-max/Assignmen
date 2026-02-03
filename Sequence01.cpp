#include<stdio.h>
int main(){
 float (a1),(an),(n),(d);
 printf("Enter the Initail term (a1):");
 scanf("%f", &(a1));
 printf("Enter the difference in the Arithmetic Sequence (d):");
 scanf("%f", &(d));
 printf("Enter the number of element in the Arithmetic Sequence (n):");
 scanf("%f", &(n));
 (an) = (a1) + ((n)-1)*(d);
 printf("The n-th term of the Arithmetic Sequence = %.2f\n",(an));
 return 0;
}
