#include <stdio.h>

int column[20];
int n;
int r;

/* recursively generates all permutations with 
* unrestricted repetitions for the first n
* integers taken r at a time. The permutations are
* generated in the lexical order
*/
void sample(int k)
{
int j; /* index for printing permutations */
column[k] = 0;

/* generate next value for the current column */
while(column[k] < n)
{
column[k] = column[k] + 1;


if(k<r)
{
/* generate subsequent column values 
* associated with current column index 
*/
#ifdef DEBUG
for(j=1;j<=k;j++)
printf("%d ",column[j]);
printf("\n");
#endif
sample(k+1);
}
else
{
/* next permutation available - write it out */
for(j=1;j<=r;j++)
printf("%d ",column[j]);
printf("\n");
}
}
}

void sampleset()
{
sample(1);
}

int main()
{
printf("Enter the value of n : ");
scanf("%d",&n);

printf("Enter the value of r : ");
scanf("%d",&r);

sampleset();

printf("\n");
	system ("pause");
	return 0;

}

