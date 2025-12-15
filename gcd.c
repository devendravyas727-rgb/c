

#include <stdio.h>
#include <stdlib.h>

int gcd(int num1, int num2);

int main()
{

int num1,num2;
printf("Enter the numbers separated by spaces: ");
scanf("%d%d",&num1,&num2);
printf("GCD is %d\n", gcd(num1,num2) );
system ("pause");
return 0;
}


int gcd(int num1, int num2)
{

int r; /* remainder after integer division of num1 by num2 */
int gcd;
do 
    {
	r=(num1%num2);
	num1=num2;
	num2=r;
	}
	while( r!= 0);
	
	gcd=num1;

   return gcd;
}

