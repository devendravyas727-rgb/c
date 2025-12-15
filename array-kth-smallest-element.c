
#include <stdio.h>
#include <stdlib.h>


int  kselect(int * arrptr, int arrsize, int k);

int main()
{
int * arrptr;
int arrsize;
printf("Enter the array size:");
scanf("%d",&arrsize);
arrptr = malloc(sizeof(int) * arrsize);

int j;
int k; /* user inputted value of position/value */


printf("Enter one at a time the %d array elements :\n",arrsize);
for(j=0;j<=(arrsize-1);j++)
    {
     scanf("%d",&arrptr[j]);
    }
printf("Enter the k value :\n");
scanf("%d",&k);

kselect(arrptr,arrsize,k);

printf("\n The array with %d-th smallest value in position %d is:\n",k,k);
for(j=0;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }
printf("\n");

system ("pause");
return 0;
}

int kselect(int * arrptr,int arrsize,int k)
{

int i; /* temporary extension of left partition for current guess at kth smallest element x */
int j; /* temporary extension of right partition for current guess at kth smallest element x */
int l; /* upper limit for left partition */
int u; /* lower limit for right partition */
int x; /* current guess at kth element in array */
int t; /* temporary varibale used to exchange a[i] with a[j] */

l=0; 
u=arrsize; 


while(l<u)
    {
     i=l;
	 j=u;
	 x=arrptr[k];
	 while((i<=k) && (j>=k))
	    {
		 while(arrptr[i]<x)
		    {
			 i=i+1;
			}
		while(x<arrptr[j])
		    {
			 j=j-1;
			}
		t=arrptr[i];
		arrptr[i]=arrptr[j];
		arrptr[j]=t;
		i=i+1;
		j=j-1;
	    }
	 if(j<k)
	    {
		 l=i;
		}
	 if(i>k)
	    {
		 u=j;
		}
		
	}
		
}
