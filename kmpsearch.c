
#include <string.h>
#include <stdio.h>
#include <stdlib.h>


int kmpsearch( char pattern[], char string[], char recover[], int nmatches, int patlen, int slen );
int restart(char recover[], int match, int position);
int partialmatch(char pattern[],char recover[], int patlen);


int main()
{


char pattern[]="this is a test line to test this test";
char string[]="test";
char recover[]="";
int patlen=37;
int slen=4;
int nmatches=0;

nmatches=kmpsearch( pattern, string, recover, nmatches, patlen, slen );

printf("Number of times the pattern is found : %d ",nmatches);

printf("\n\n");
system("pause");
return 0;

}



int kmpsearch( char pattern[], char string[], char recover[], int nmatches, int patlen, int slen )

{

int position ; /* current position in string */
int match ; /* one more than extent of current partial match */


partialmatch(pattern, recover, patlen);

position=0;
match=0;

while (position<=slen)
    {
	 if (pattern[match]==string[position])
	    {
		 match=match+1;
		 position=position+1;
		 if (match>patlen)
		    {
			 nmatches=nmatches+1;
			 position=restart(recover,match,position);
            }
		} else
		{
		 position=restart(recover,match,position);
		}
    }
return nmatches;
}

int restart(char recover[], int match, int position)
{

match=(recover[match-1]+1);
if (match==0)
    {
	 position=position+1;
	}
return position;	
}

int partialmatch(char pattern[],char recover[], int patlen)
{
int position; /* current starting position of displaced pattern */
int match; /* one more than extent of current partial match */

position=0;
match=0;
recover[0]=0;
recover[1]=0;

while (position<=patlen)
    {
	 if (pattern[position]==pattern[match])
	    {
		 recover[position]=match;
		 match=match+1;
		 position=position+1;
		}else
		{
		 recover[position]=0;
		 match=1;
		 position=position+1;
		}
	}

}

