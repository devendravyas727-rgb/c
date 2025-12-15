#include <stdio.h>

int column[20];
int n;
int r;

/* recursively generates all permutations for the first n
* integers taken r at a time. The permutations are
* not in the lexical order
*/
void permutations(int k)
{
int i; /* index for printing permutations */
int j; /* index for chosing values from the unchosen set */
int temp; /* temporary variable used in exchange */

/* select all available values for the current column */
for(j=k;j<=n;j++)
{
temp = column[k];
column[k] = column[j];
column[j] = temp;


if(k<r)
{
/* generate subsequent column values */
#ifdef DEBUG
for(i=1;i<=k;i++)
printf("%d ",column[i]);
printf("\n");
#endif
permutations(k+1);
}
else
{
/* next permutation available - write it out */
for(i=1;i<=r;i++)
printf("%d ",column[i]);
printf("\n");
}

temp = column[k];
column[k] = column[j];
column[j] = temp;
}
}

void permutationset()
{
int k;
for(k=1;k<=n;k++)
column[k] = k;
permutations(1);
}

int main()
{
printf("Enter the value of n : ");
scanf("%d",&n);

printf("Enter the value of r : ");
scanf("%d",&r);

permutationset();

printf("\n");
	system ("pause");
	return 0;

}

