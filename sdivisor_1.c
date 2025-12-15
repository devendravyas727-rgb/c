

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int sdivisor(int num);

int main()
{
int num;
char again[3];
char n[]="No";

while ( stricmp(again,n) != 0)
    {
    printf("Enter the number : ");
    scanf("%d",&num);
    printf("Smallest divisor is %d\n", sdivisor(num) );
    printf("once again?-Yes/No\n");
	fflush(stdin);
	gets (again);
    }
system ("pause");
return 0;
}


int sdivisor(int num)
{

int d; /* current divisor and member of odd sequence */
int r; /* integer less than or equal to square root of num */
int sdivisor;

if ((num%2)==0)
   {
   sdivisor=2;
   }
	else
		{
    r=trunc(sqrt(num));
    d=3;

	while ((num%d != 0) && (d<r))
		d=d+2;
		if ((num%d)==0) 
			{
			sdivisor=d;
			}else
		sdivisor=1;
		}
   return sdivisor;
}

