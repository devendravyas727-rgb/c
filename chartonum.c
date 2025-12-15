/*Note : This is the minimal version of the standard C library function atoi.*/

#include <stdio.h>
#include <string.h>

int chrtodec(char* string, int n);

int main()
{
char str[80];
printf("Enter the string : ");
scanf("%s",str);

printf(" chrtodec(%s) is %d\n",str,chrtodec(str,strlen(str)));
system ("pause");
return 0;
}

/* converts character string integer representation to decimal */
int chrtodec(char* string, int n)
{
int i; /* index for count of characters converted */
int dec; /* used to build converted decimal integer */
int base0; /* ascii or ordinal value of character 0 */

dec = 0;
base0 = '0';

for(i=0;i<n;i++)
dec = dec * 10 + string[i]-base0;
return dec;
}


