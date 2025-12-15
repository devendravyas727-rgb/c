#include <stdio.h>

int factorial( int value ); /* Function Prototype */

int main( void )
{
       
	   int value; /* the number whose factorial to be computed */
				 /* also represents the maximum iterations needed */
	   printf( "Enter the number whose factorial you want:" );  
	   scanf( "%d", &value ); 
	   
	   printf( "The factorial is %d\n", factorial(value) );
       system( "pause" );
	   return 0;
}
/* computes and returns n! for n >= 0 */
int factorial( int value )
{
       int i;      /* loop index representing the ith factorial iteration */
	   
       int factor = 1;   /* value of factorial initialized to 0 */
	       
       
       for ( i = 1; i<= value; i++ )
        {
		    factor = i * factor;
        }
		
		return factor;
}
