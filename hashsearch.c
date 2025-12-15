#include <stdio.h>
#include <stdlib.h>
#define TRUE 1
#define FALSE 0

int hashsearch(int * arrptr,int position,int found,int arrsize,int empty,int key);

int main()
{
int * arrptr;
int arrsize;
int position;
int found;
int empty;
int key;

printf("Enter the array size for array a:");
scanf("%d",&arrsize);
arrptr = malloc(sizeof(int) * arrsize);

int j;

printf("Enter one at a time the %d array elements :\n",arrsize);
for(j=0;j<=(arrsize-1);j++)
    {
     scanf("%d",&arrptr[j]);
    }

printf("Enter the key to be searched :\n");
scanf("%d",&key);

position=hashsearch(arrptr,position,found,arrsize,empty,key);

printf("\n\n");

if (arrptr[position]==key)
    {
     printf("The key %d is found at position %d in the  array using hash search.\n",key,position);
    }else
	{
	 printf("The key %d is not found in the  array.\n",key);
	}

printf("\n\n");	
	
system ("pause");
return 0;
}

int hashsearch(int * arrptr,int position,int found,int arrsize,int empty,int key)
{

int temp; /* temporary storage for value at posiiton start  */
int start; /* hash value index to table   */
int active; /* if true continue search of table */

active=TRUE;
found=FALSE;

start=key%(arrsize-1);

position=start;

if (arrptr[start]==key)
    {
	 active=FALSE;
	 found=TRUE;
	 temp=arrptr[start];
	}else
	{
	 temp=arrptr[start];
	 arrptr[start]=key;
	}
	
while(active)
    {
	 position=(position+1)%(arrsize-1);
	 if (arrptr[position]==key)
	    {
		 active=FALSE;
		 if (position!=start)
		     found=TRUE;
		}else
		if (arrptr[position]==empty) 
	     active=FALSE;
	}
arrptr[start]=temp;

return position;
}		
