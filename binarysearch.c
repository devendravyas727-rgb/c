#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 1000

int binarysearch(int * arrptr,int arrsize,int value,int found);

int main()
{
int * arrptr;
int arrsize;
int value;
int found;

printf("Enter the array size for array a:");
scanf("%d",&arrsize);
arrptr = malloc(sizeof(int) * arrsize);

int j;

printf("Enter one at a time the %d array elements in a sorted manner:\n",arrsize);
for(j=0;j<=(arrsize-1);j++)
    {
     scanf("%d",&arrptr[j]);
    }

printf("Enter the value to be searched :\n");
scanf("%d",&value);

found=binarysearch(arrptr,arrsize,value,found);

printf("\n\n");
if (found==FALSE)
    { 
	 printf("The value %d is not found in the  array.\n",value);
    }else
	{
     printf("The value %d is found at position %d in the  array using binary search.\n",value,found);	 
	}
	
printf("\n\n");
	
system ("pause");
return 0;
}

int binarysearch(int * arrptr,int arrsize,int value,int found)
{

int lower;  /* lower limit of array segment still to be searched  */
int upper; /* upper limit of array segment still to be searched  */
int middle; /* middle of array segment still to be searched */

lower=0;
upper=(arrsize-1);

while(lower<upper)
    {
	 middle=(lower+upper)/2;
	 if(value>arrptr[middle])
	    {
		 lower=middle+1;
		}else
		upper=middle;
	}
if (arrptr[lower]==value)
    {
	 found=TRUE;
	 return lower;
	}else
	{
	found=FALSE;
	return found;
    }
}		
