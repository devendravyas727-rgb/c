

#include <stdio.h>
#include <stdlib.h>


int exponent(int num,int power);

int main()
{

int num;
int power;
printf("Enter the number:");
scanf("%d",&num);
printf("Which power to raise it to?:");
scanf("%d",&power);
printf("The %d power of %d is :  %d \n", power, num, exponent(num,power));
system ("pause");
return 0;
}


int exponent(int num, int power)
{


int product; /* multiplier */
int psequence; /* increment */


product=1;
psequence=num;

while (power>0)
 {
  if ((power%2) == 1)
    product=product*psequence;
	power=power/2;
	psequence=psequence*psequence;
	
}

 return product;

} 
