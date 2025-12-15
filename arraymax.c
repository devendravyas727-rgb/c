
#include <stdio.h>
#include <stdlib.h>


int  arrmax(int * arrptr,int arrsize);

int main()
{
int * arrptr;
int arrsize;
printf("Enter the array size:");
scanf("%d",&arrsize);
arrptr = malloc(sizeof(int) * arrsize);

int j;


printf("Enter one at a time the %d array elements :\n",arrsize);
for(j=0;j<=(arrsize-1);j++)
{
scanf("%d",&arrptr[j]);
}

printf("\n The maxval in the array is:%d", arrmax(arrptr,arrsize));
printf("\n\n");

system ("pause");
return 0;
}

int  arrmax(int * arrptr,int size_arr)
{

int i; /* array index */
int max; /* current maximum */

i=0;
max=arrptr[i];

for(i=1;i<=(size_arr-1);i++)
    {
	 if (arrptr[i]>max) 
	    {
		 max=arrptr[i];
		}
	}
	
return max;
}

