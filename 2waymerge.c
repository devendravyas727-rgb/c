
#include <stdio.h>
#include <stdlib.h>


int * merge(int * arrptra, int * arrptrb,int * arrptrmerged, int arrsizea, int arrsizeb);
int * mergecopy(int * arrptra, int * arrptrb,int * arrptrmerged, int arrsizea, int arrsizeb);
int * copy(int * arrptrb,int * arrptrmerged,int j,int arrsizeb,int k);
int * shortmerge(int * arrptra,int * arrptrb,int * arrptrmerged,int arrsizea,int j,int k);

int main()
{
int * arrptra;
int arrsizea;
printf("Enter the array size for array a:");
scanf("%d",&arrsizea);
arrptra = malloc(sizeof(int) * arrsizea);

int j;

printf("Enter one at a time the %d array elements :\n",arrsizea);
for(j=0;j<=(arrsizea-1);j++)
    {
     scanf("%d",&arrptra[j]);
    }

int * arrptrb;
int arrsizeb;
printf("Enter the array size for array b:");
scanf("%d",&arrsizeb);
arrptrb = malloc(sizeof(int) * arrsizeb);

printf("Enter one at a time the %d array elements :\n",arrsizeb);
for(j=0;j<=(arrsizeb-1);j++)
    {
     scanf("%d",&arrptrb[j]);
    }

int arrsizemerge=(arrsizea+arrsizeb);
int * arrptrmerged;
arrptrmerged= malloc(sizeof(int) * arrsizemerge);

for(j=0;j<=(arrsizemerge-1);j++)
    {
     arrptrmerged[j]=0;
    }
	
merge(arrptra,arrptrb,arrptrmerged,arrsizea,arrsizeb);

printf("\n\n");

printf("The merged array is:\n");
for(j=0;j<=(arrsizemerge-1);j++)
    {
     printf("%d,", arrptrmerged[j]);
    }

printf("\n\n");

system ("pause");
return 0;
}

int * merge(int * arrptra, int * arrptrb,int * arrptrmerged, int arrsizea, int arrsizeb)
{
if ((arrptra[arrsizea])<=(arrptrb[arrsizeb]))
    {
	 mergecopy(arrptra,arrptrb,arrptrmerged,arrsizea,arrsizeb);
	}else
	mergecopy(arrptrb,arrptra,arrptrmerged,arrsizeb,arrsizea);
    
}


int * mergecopy(int * arrptra, int * arrptrb,int * arrptrmerged, int arrsizea, int arrsizeb)
{
int i=0; /* first position in a array */
int j=0; /* current position in b array */
int k=0; /* current position in merged array - initially 0 */

if ((arrptra[(arrsizea-1)])<=(arrptrb[i]))
    {
	 copy(arrptra,arrptrmerged,i,arrsizea,k);
	 copy(arrptrb,arrptrmerged,j,arrsizeb,k);
	}else
	{
	 shortmerge(arrptra,arrptrb,arrptrmerged,arrsizea,j,k);
	 copy(arrptrb,arrptrmerged,j,arrsizeb,k);
	}

}

int * copy(int * arrptrb,int * arrptrmerged,int j,int arrsizeb,int k)
{
int i; /* index for section of b array to be copied */
for(i=j;i<=(arrsizeb-1);i++)
    {
	 arrptrmerged[k]=arrptrb[i];
	 k=k+1;
	}

}


int * shortmerge(int * arrptra,int * arrptrb,int * arrptrmerged,int arrsizea,int j,int k)
{
int i=0; /* index for the a array that is being merged */

while(i<=(arrsizea-1))
    {
	 if ((arrptra[i])<=(arrptrb[j]))
	    {
		 arrptrmerged[k]=arrptra[i];
		 i=i+1;
		}else
		{
		 arrptrmerged[k]=arrptrb[j];
		 j=j+1;
		}
	k=k+1;
	}

}
