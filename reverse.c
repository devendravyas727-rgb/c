#include <stdio.h>

int dreverse(int n);

int main()
{
int i;

printf("Enter the number to be reversed\n");
scanf("%d",&i);

printf("Reverse of %d is %d\n",i,dreverse(i));
system ("pause");
return 0;
}


/* reverse the order of the digits of a positive integer */
int dreverse(int n)
{
int reverse;

reverse = 0;

while(n>0)
{
reverse = reverse * 10 + n % 10;
n = n / 10;
}

return reverse;
}



