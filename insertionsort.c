#include <stdio.h>
#include <stdlib.h>

void insertionsort(int * arrptr,int arrsize);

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

insertionsort(arrptr,arrsize);

printf("\n\n");

printf("The insertion sorted array is:\n");
for(j=0;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }

printf("\n\n");

system ("pause");
return 0;
}

void insertionsort(int * arrptr,int arrsize)
{

int i; /* increasing index of number of elements ordered at each stage */
int j; /* decreasing index used in search for insertion position */
int first; /* smallest element in array */
int p; /* original posiiton of smallest element */
int x; /*current element to be inserted */

first=arrptr[0];
p=0;

for(i=1;i<=(arrsize-1);i++)
	if(arrptr[i]<first)
		{
		 first=arrptr[i];
		 p=i;
			
		}
	arrptr[p]=arrptr[0];
	arrptr[0]=first;
for(i=2;i<=(arrsize-1);i++)
    {
	 x=arrptr[i];
	 j=i;
	 
	 while(x<arrptr[j-1])
	    {
		 arrptr[j]=arrptr[j-1];
		 j=j-1;
		}
	arrptr[j]=x;
	}

}
