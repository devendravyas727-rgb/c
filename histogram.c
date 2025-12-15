
#include <stdio.h>
#include <stdlib.h>

int main()
{

int i; /* current number of marks processed */
int m; /* current mark */
int n; /* number of marks to be processed */
int a[100];



for(i=0;i<=99;i++)
    {
     a[i]=0;
    }
	
	
printf("Enter the number of marks n on a separate line followed by marks\n");
scanf("%d",&n); 


for(i=0;i<=(n-1);i++)
    {
	 scanf("%d",&m);
     a[m]=a[m]+1;
	}

printf("\n");
	
for(i=0;i<=99;i++)
    {
	 printf("%d,",a[i]);
	 if ((i>0) && (i%8)==0)  printf("\n"); 
	}

printf("\n");	
system ("pause");
return 0;
}


