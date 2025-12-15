#include <stdio.h>

/* computes sum of n real numbers for n >= 0 */
void sum(); /* Function Prototype */

int main()
{
       sum();
	   system( "pause" );
       return 0;
}
void sum()
{
       int i; /* summing loop index */
       int n; /* number of numbers to be summed */

       float a; /* current number to be summed */
       float s; /* sum of n numbers on termination */

       printf( "Input n on a separate line, followed by numbers to be summed : " );
       scanf( "%d", &n );

       
       i = 0;
       s = 0.0;

       /* calculate successive partial sums */
       while( i<n )
       {
               i = i + 1;
               scanf( "%f",&a );
               s = s + a;
       }
       printf( "sum of n = %d numbers = %f\n",n,s );
}

