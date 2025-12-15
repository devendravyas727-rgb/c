#include <stdio.h>
#include <stdlib.h>
#define  FALSE 0
#define  TRUE 1

void bubblesort(int * arrptr,int arrsize);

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

bubblesort(arrptr,arrsize);

printf("\n\n");

printf("The bubble sorted array is:\n");
for(j=0;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }

printf("\n\n");

system ("pause");
return 0;
}

void bubblesort(int * arrptr,int arrsize)
{

int i; /* index for number of passes through the array */
int j; /* index for unsorted part of array  */
int t; /* temporary variable used in exchange */
int sorted; /* if true after current pass then array sorted */


sorted=FALSE;
i=0;

while (i<(arrsize-1) && !sorted)
    {
	 sorted=TRUE;
	 i=i+1;
	 for(j=0;j<=((arrsize-1)-i);j++)
	    if(arrptr[j]>arrptr[j+1])
		    {
			 t=arrptr[j];
			 arrptr[j]=arrptr[j+1];
			 arrptr[j+1]=t;
			 sorted=FALSE;
			}
	}
}
