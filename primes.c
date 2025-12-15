

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define  FALSE 0
#define  TRUE 1

int primes(int num);

int main()
{

int num;
printf("Enter the number till which you want the primes:");
scanf("%d",&num);
printf("The primes uptill %d are :", num);
(primes(num));
system ("pause");
return 0;
}


int primes(int num)
{

const int np=100; 
int multiple[np]; /* multiples of primes */
int p[np]; /* primes upto sqrt(num) */
int i; /* index for primes saved */
int j; /* index of primes and multiple array */
int limit; /* upper index for primes less than sqrt(x) */
int plimsq; /* square of largest prime included so far */
int rootn; /* truncated sqrt(num) */
int dx; /* increment either 2 or 4 to avoid multiples of 3 */
int x; /* current candidate for prime test */
int prime;


p[1]=2;
p[2]=3;
p[3]=5;
i=3;

if (num<5) 
    for(j=1;j<=((num+1)/2);j++)
	printf("%d,",p[j]);
else
    {
    for(j=1;j<=3;j++)
	printf("%d,",p[j]);
	x=5;
	plimsq=25;
	limit=3;
	dx=2;
	rootn=trunc(sqrt(num));
	while(x<num)
	    {
		x=x+dx;
		dx=abs(dx-6);
		if (limit<=i)
		    if(x>=plimsq)
			    {
				multiple[limit]=plimsq;
				limit=limit+1;
				if (limit<=i)
				    plimsq=pow(p[limit],2);
				}
		prime=TRUE;
		j=3;
		while ((prime) && (j<limit))
		    {
			while (multiple[j]<x)
			  multiple[j]=(multiple[j]+(p[j]*2));
			  prime=((x) != (multiple[j]));
			  j=j+1;
			}
		if((prime) && (x<=num)) 
            {
            printf("%d,",x);
            if(x<=rootn)
                {
                i=i+1;        
                p[i]=x;
                }
            }
	
        }
	}
} 
