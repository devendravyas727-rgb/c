#include <stdio.h>

/* Function main begins program execution */

int main( void )
{
      int a,b;
	  
      printf( "Enter two integers, separated by spaces : " );
      scanf( "%d%d", &a, &b );
	  
      printf( "Before Swap => a : %d b : %d\n", a, b );
      
      a=a+b;
      b=a-b;
      a=a-b;

      printf( "After  Swap => a : %d b : %d\n", a, b );
      
	  system( "pause" );
      return 0;
	  
}
