
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#define FALSE 0
#define TRUE 1

int quicksearch( char text[], char word[], int nmatches, int texlen, int wlen );
int setskips(char word[], int skip[], int wlen, int asize);

int main()
{

char text[]="this is a test line to test this test";
char word[]="test";
int texlen=37;
int wlen=4;
int nmatches=0;

nmatches=quicksearch( text, word, nmatches, texlen, wlen );

printf("Number of times the pattern is found : %d ",nmatches);

printf("\n\n");
system("pause");
return 0;

}

int quicksearch( char text[], char word[],  int nmatches, int texlen, int wlen )

{

int asize = 128;
int skip[128];
int i; /* index for text array */
int j; /* index for matching backwards in text */
int k; /* index for matching backwards in word */
int nxt; /* ordinal value of current character */
int match; /* if true when k=0 then a word match */

setskips(word, skip, wlen, asize);
nmatches=0;
i=wlen;

while (i<=texlen)
    {
	 nxt=(text[i]);
	 if (skip[nxt]>0)
	    {
		 i=(i+skip[nxt]);
		}else
		{
		 j=i-1;
         k=(wlen-1);
         match=TRUE;
         while ((k>0) && (match==TRUE))
		    {
			 if (text[j]==word[k])
			    {
				 j=j-1;
				 k=k-1;
				}else
				{
				 match=FALSE;
				}
			}
		 if (match==TRUE)
		    {
			 nmatches=nmatches+1;
			}
		 i=(i-skip[nxt]);
		}
	}
return nmatches;
}

int setskips(char word[], int skip[], int wlen, int asize)
{

int i; /* index for skip table array */
int j; /* index for characters in search word */
int p; /* ascii value of current character in word */

for (i=0;i<=asize;i++)
    {
	 skip[i]=wlen;
	}
for (j=0;j<=(wlen-1);j++)
    {
	 p=(word[j]);
	 skip[p]=(wlen-j);
	}
	
p=(word[wlen]);
skip[p]=-skip[p];

}


