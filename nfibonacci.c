

#include <stdio.h>
#include <stdlib.h>


int nfib(int num);


int main()
{

int num;

printf("Enter the nth number of the fibonacci series needed:");
scanf("%d",&num);
printf("The number is :  %d \n", nfib(num));
system ("pause");
return 0;
}


int nfib(int num)
{


int d[100]; /* array containing binary digits */
int fn; /* the nth fibonacci number - on termination contains final result */
int f2n; /* the 2nth fibonacci number */
int fnpl; /* the (n+1)th fibonacci number */
int f2npl; /* the (2n+1)th fibonacci number */
int i; /* binary digit count less 1 of number and index for binary array */
int k; /* index for array of binary digits */
int sqfnpl; /* square of the (n+1)th fibonacci number */

i=0;


while (num>1)
 {
  i=i+1;
  if ((num%2)==1)
    d[i]=1;
	else 
	{
	d[i]=0;
    }
	num=num/2;
    
 }

fn=0;
fnpl=1;
  
for(k=i;k>=1;k--)
 {
  sqfnpl=fnpl*fnpl;
  f2n=(fn*fn)+sqfnpl;
  f2npl=(2*fn*fnpl)+sqfnpl;
  if (d[k]==0)
    {
	 fn=f2n;
	 fnpl=f2npl;
	}else
	    {
		 fn=f2npl;
		 fnpl=f2npl+f2n;
		}
		
  }   
 
 return fn;
 
} 


