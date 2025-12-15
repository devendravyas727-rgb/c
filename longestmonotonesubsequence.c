
#include <stdio.h>
#include <stdlib.h>


int  monotone(int * arrptr, int arrsize);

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

int maxl=monotone(arrptr,arrsize);

printf("\n The length of longest monotone subsequence in the array is : %d\n",maxl);

printf("\n");

system ("pause");
return 0;
}
int monotone(int * arrptr,int arrsize)
{

int length[100]; /*  */
int i; /* index for current terminating subsequence */
int j; /* index for predecessors of current terminating subsequence */
int maxj; /* length of current longest predecessor subsequence */
int pmax; /* position of current longest monotone increasing subsequence */
int current; /* current element to be appended to appropriate  preceding subsequence */


length[0]=1;
pmax=1;
int maxl=0;

for(i=1;i<=arrsize;i++)
    {
	 current=arrptr[i];
	 if(current<arrptr[pmax])
	    {
		 maxj=1;
		 for(j=2;j<=(i-1);j++)
		    {
			 if(arrptr[j]<current)
			    {
				 if(maxj<length[j])
				    {
					 maxj=length[j];
					}
				}
			}
			
		length[i]=maxj+1;
		if(length[i]>maxl)
            {
             maxl=maxl+1;
             pmax=i;
            }
        }
		else{
		 maxl=maxl+1;
         length[i]=maxl;
         pmax=i;
        }
    }
return maxl;	
}	

