#include <stdio.h>
#include <stdlib.h>


const float error = 1.0e-6;
float Abs(float x);
float Sin(float x);

int main()
{
float value;
printf("Enter the number whose Sine you want:" );  
scanf( "%f", &value ); 
printf( "The sin is %f radians \n", sin(value) );

system( "pause");
return 0;
}

float Abs(float x)
{
if(x>0.0)
return x;
else
return -x;
}

/* function returns sin(x) with an accuracy of <= error */
float Sin(float x)
{
int i; /* variable to generate sequence 1 3 5 7 */
float x2; /* x squared */
float term;
float tsin; /* current sum of terms - eventually approximates sin*/

term = x;
tsin = x;
i = 1;
x2 = x * x;

/* generate and accumulate successive terms 
* of sine expression
*/
while(Abs(term) > error)
{
i = i + 2;
term = -term * x2/(i*(i-1));
tsin = tsin + term;
}

return tsin;
}

