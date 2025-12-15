#include <stdio.h>
#include <stdlib.h>

void quicksort(int * arrptr,int arrsize);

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

quicksort(arrptr,arrsize);

printf("\n\n");

printf("The quick sorted array is:\n");
for(j=0;j<=(arrsize-1);j++)
    {
     printf("%d,", arrptr[j]);
    }

printf("\n\n");

system ("pause");
return 0;
}

void quicksort(int * arrptr,int arrsize)
{

int left; /* upper limit of left partition a[0...left]  */
int right; /* lower limit of right partition a[right...n]   */
int newleft; /* upper limit of extended left partition  */
int newright; /* lower limit of extended right partition  */
int middle; /* middle index of current partition  */
int mguess; /* current guess at median   */
int temp; /* temporary variable used for exchange  */
int stacktop; 
int stack[100];

stacktop=1;
stack[0]=1;
stack[1]=arrsize;

while(stacktop>0)
    {
	 right=stack[stacktop];
	 left=stack[stacktop-1];
	 stacktop=stacktop-2;
	 while(left<right)
	    {
		 newleft=left;
		 newright=right;
		 middle=(left+right)/2;
		 mguess=arrptr[middle];
		 while(arrptr[newleft]<mguess)
		     newleft=newleft+1;
		 while(mguess<arrptr[newright])
		     newright=newright-1;
		 while(newleft<(newright-1))
		    {
			 temp=arrptr[newleft];
			 arrptr[newleft]=arrptr[newright];
			 arrptr[newright]=temp;
			 newleft=newleft+1;
			 newright=newright-1;
			 while(arrptr[newleft]<mguess)
			     newleft=newleft+1;
			 while(mguess<arrptr[newright])
			     newright=newright;
			}
			if(newleft<=newright)
			    {
				 if(newleft<newright)
				    {
					 temp=arrptr[newright];
					 arrptr[newleft]=arrptr[newright];
					 arrptr[newright]=temp;
					}
				newleft=newleft+1;
				newright=newright-1;
			    }
			if(newright<middle)
			    {
				 stack[stacktop+1]=newleft;
				 stacktop=stacktop+2;
				 stack[stacktop]=right;
				 right=newright;
				}else
				{
				 stack[stacktop+1]=left;
				 stacktop=stacktop+2;
				 stack[stacktop]=newright;
				 left=newleft;
				}
		}
	}
		
}		
