#include <stdio.h>
#include <stdlib.h>

int * selsort(int * arrptr,int arrsize);

int main()
{
int * arrptr;
int arrsize;
printf("Enter the array size for array a:");
scanf("%d",&arrsize);
arrptr = malloc(sizeof(int) * arrsize);

int j;

printf("Enter one at a time the %d array elements :\n",arrsize);
for(j=0;j<=(arrsize-1);j++)
    {
     scanf("%d",&arrptr[j]);
    }

selsort(arrptr,arrsize);

printf("\n\n");

printf("The selection sorted array is:\n");
for(j=0;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }

printf("\n\n");

system ("pause");
return 0;
}

int * selsort(int * arrptr,int arrsize)
{

int i; /* first element in unsorted part of array */
int j; /* index for unsorted part of array */
int p; /* position of minimum in unsorted part of array */
int min; /* current minimum in unsorted part of array */

for(i=0;i<=arrsize;i++)
    {
	 min=arrptr[i];
	 p=i;
	 
	 for(j=(i+1);j<=arrsize;j++)
	 if (arrptr[j]<min)
	    {
		 min=arrptr[j];
		 p=j;
		}
	arrptr[p]=arrptr[i];
	arrptr[i]=min;
	}
}
