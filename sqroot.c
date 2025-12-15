

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

float sqroot(float err, float num);

int main()
{
float num,err;
printf("Enter the number : ");
scanf("%f",&num);
printf("Enter the tolerance band in format x.xx, smaller the better:");
scanf("%f",&err);


printf(" Square Root is %f\n", sqroot(err,num) );
system ("pause");
return 0;
}


float sqroot(float err, float num)
{

float g1,g2; /* previous and current estimate of sqroot */
g2=num/2;

do
{
g1=g2;
g2=((g1+num/g1)/2);
}
while (fabs(g1-g2)>err);


return g2;
}


