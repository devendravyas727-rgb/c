#include <stdio.h>

int column[20];
int n;
int r;

/* recursively generates all combinations for the first n
* integers taken r at a time in lexical order
*/
void combinations(int k)
{
int j; /* index for printing combinations*/
column[k] = column[k-1];

/* generate next value for the current column */
while(column[k] < n-r+k)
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
combinations(k+1);
}
else
{
/* next combination available - write it out */
for(j=1;j<=r;j++)
printf("%d ",column[j]);
printf("\n");
}
}
}

void combinationset()
{
column[0] = 0;
combinations(1);
}

int main()
{
printf("Enter the value of n : ");
scanf("%d",&n);

printf("Enter the value of r : ");
scanf("%d",&r);

combinationset();

printf("\n");
	system ("pause");
	return 0;
}

