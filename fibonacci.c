#include <stdio.h>

void Fibonacci();

int main()
{
Fibonacci();
system( "pause");
return 0;
}

/* generate each Fibonacci numbers to be generated */
void Fibonacci()
{
int a; /* Fibonacci number variable */
int b; /* Fibonacci number variable */
int i; /* number of Fibonacci numbers generated */
int n; /* number of Fibonacci numbers to be generated */

a = 0;
b = 1;
i = 2;
printf("Enter the number of Fibonacci numbers to be generated : ");
scanf("%d",&n);


while(i<n)
{
printf("%d %d ",a,b);
a = a + b;
b = a + b;
i = i + 2;
}

if( i == n)
printf("%d %d\n",a,b);
else
printf("%d\n",a);

}


