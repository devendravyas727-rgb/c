
/* This program uses malloc and scanf to dynamically set the array - size,memory and initial values */



#include <stdio.h>
#include <stdlib.h>


int * arrrev(int * arrptr,int arrsize);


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



printf("\n The array is:\n");
for(j=0;j<=(arrsize-1);j++)
{
printf("%d,", arrptr[j]);
}
arrrev(arrptr,arrsize);
printf("\n The reversed array is:\n");
for(j=0;j<=(arrsize-1);j++)
{
printf("%d,", arrptr[j]);
}
printf("\n");
system ("pause");
return 0;
}


int * arrrev(int * arrptr,int size_arr)
{


int i; /* increasing index for array */
int r; /* number of exchanges required */
float t;/* temporary variable needed for exchange */
int last_index;

last_index=size_arr-1;
r=last_index/2;

for (i=0;i<=r;i++)
 {
 t=arrptr[i];
 arrptr[i]=arrptr[last_index-i];
 arrptr[last_index-i]=t;
 }
 
 return arrptr;
 
} 


