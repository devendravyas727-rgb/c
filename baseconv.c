#include <stdio.h>

void basechange(int n,int newbase)

int main()
{
       int n;
       int b;
       printf("Enter the number n : ");
       scanf("%d",&n);

       printf("Enter the new base b : ");
       scanf("%d",&b);

       basechange(n,b);
       system ("pause"); 
       return 0;
}


/* changes base of integer from decimal to any base <= 36 */
void basechange(int n,int newbase)
{
       int i;            /* index for new digit output array         */
       int ascii;        /* ascii value for the current digit        */
       int ndigit;       /* current counter of new digits computed   */
       int q;            /* current quotient                         */
       int r;            /* current digit for newbase representation */
       int zero;         /* ascii value of zero character            */
       char newrep[100]; /* output array                             */

       zero = '0';
       q = n;
       ndigit = 0;

       do
       {
               r = q % newbase;
               ndigit = ndigit + 1;
               ascii = zero + r;
               if (ascii > '9')
                       ascii = ascii + 7;
               newrep[ndigit] = ascii;
               q = q / newbase;
       }while (q!=0);

       printf("Base %d representation of %d is ",newbase,n);
       for(i=ndigit;i>0;i--)
               printf("%c",newrep[i]);
       printf("\n");

}

