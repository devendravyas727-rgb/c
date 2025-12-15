
#include <stdio.h>
#include <stdlib.h>


int  duplicates(int * arrptr,int arrsize);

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
duplicates(arrptr,arrsize);

system ("pause");
return 0;
}

int duplicates(int * arrptr,int arrsize)
{

int i=1; /* at all times i-1 is equal to the number of pairs examined  */
int j; /* current count of the number of unique elements encountered */



while((arrptr[i-1] != arrptr[i]) && (i<(arrsize-1)))
    {
     i=i+1;
	}

if (arrptr[i-1] != arrptr[i]) 
	{
	 i=i+1;
	}
j=i-1;	
	
while(i<(arrsize-1))
    {
	 i=i+1;
	 if (arrptr[i-1] != arrptr[i])
	   {
	     j=j+1;
	     arrptr[j]=arrptr[i];
	   }
	 
	}
arrsize=j;
printf("\n The array without duplicates is:\n");
for(j=0;j<=(arrsize);j++)
{
printf("%d,", arrptr[j]);
}
printf("\n");

}

