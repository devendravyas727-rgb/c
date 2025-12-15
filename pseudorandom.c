

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

unsigned int random(unsigned int num);

int main()
{

unsigned int num;
printf("The seed is from current time.\n");
num=(unsigned int)time(NULL);
printf("The pseudorandom number is : %d \n", random(num));
system ("pause");
return 0;
}


unsigned int random(unsigned int num)
{


int a; /* multiplier */
int b; /* increment */
int m; /* modulus */

m=4096;
b=853;
a=109;

num=(a*num+b)%m;
 return num;


} 
