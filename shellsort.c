#include <stdio.h>
#include <stdlib.h>
#define  FALSE 0
#define  TRUE 1

void shellsort(int * arrptr,int arrsize);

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

shellsort(arrptr,arrsize);

printf("\n\n");

printf("The shell sorted array is:\n");
for(j=0;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }

printf("\n\n");

system ("pause");
return 0;
}

void shellsort(int * arrptr,int arrsize)
{

int inc; /* stepsize at which elements are to be sorted */
int current; /* position in chain where x is finally inserted */
int first; /* index of element currently being compared with x */
int previous; /* index for lowest element being inserted */
int j; /* index for lowest element in current chain being sorted */
int k; /* index of current element being inserted */
int x; /* current value to be inserted */
int inserted; /* is true when insertion can be made */

inc=(arrsize-1);

while (inc>1)
    {
	 inc=inc/2;
	 for(j=0;j<=inc;j++)
	    {
		 k=j+inc;
		 while(k<=(arrsize-1))
		    {
			 inserted=FALSE;
			 x=arrptr[k];
			 current=k;
			 previous=(current-inc);
			 while(previous>=j && !inserted)
			    {
				 if (x<arrptr[previous])
				    {
					 arrptr[current]=arrptr[previous];
					 current=previous;
					 previous=previous-inc;
					}else
					inserted=TRUE;
				}
			 arrptr[current]=x;
			 k=k+inc;
			}
		}
	}
}		
