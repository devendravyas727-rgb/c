
#include <stdio.h>
#include <stdlib.h>


int  partition(int * arrptr, int arrsize, int x, int p);

int main()
{
int * arrptr;
int arrsize;
printf("Enter the array size:");
scanf("%d",&arrsize);
arrptr = malloc(sizeof(int) * arrsize);

int j;
int x; /* partitioning value */
int p; /* partitioning index */

printf("Enter one at a time the %d array elements :\n",arrsize);
for(j=0;j<=(arrsize-1);j++)
    {
     scanf("%d",&arrptr[j]);
    }
printf("Enter the partitioning value :\n");
scanf("%d",&x);

p=partition(arrptr,arrsize,x,p);

printf("\n The 1st partitoned array(elements less than or equal to %d) is:\n",x);
for(j=0;j<=p;j++)
    {
     printf("%d,", arrptr[j]);
    }
printf("\n");

printf("\n The 2nd partitioned array(elements greater than %d) is:\n",x);
for(j=p+1;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }
printf("\n\n");

system ("pause");
return 0;
}

int partition(int * arrptr,int arrsize,int x,int p)
{

int i; /* current upper boundary for values in partition=<x */
int j; /* current lower boundary for values in partition>x */
int t; /* temporary variable for exchange */

i=0; 
j=arrsize; 



while((i<j) && (arrptr[i]<=x))
    {
     i=i+1;
	}

while((i<j) && (arrptr[j]>x))
    {
     j=j-1;
	}
	
if(arrptr[j]>x)
    {	
     j=j-1;	
	}
	
while(i<j)
    {
	 t=arrptr[i];
	 arrptr[i]=arrptr[j];
	 arrptr[j]=t;
	 i=i+1;
	 j=j-1;
	 while(arrptr[i]<=x)
        {
         i=i+1;
	    }
	 while(arrptr[j]>x)
        {
         j=j-1;
	    }
	 
	}
p=j;
return p;
}
