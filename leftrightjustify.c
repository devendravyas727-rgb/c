
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void leftrightjustify(char line[], int oldl, int newl);

int main()
{

int oldl=40;
int newl;


printf("Enter the new line length \n");
scanf("%d",&newl);

char line[40]="this is a test line to test";

leftrightjustify(line,oldl,newl);


printf("\n\n");
system("pause");
return 0;

}



void leftrightjustify(char line[], int oldl, int newl)
{
const tsize=40;
int delta; /* increment for current template */
int extraspaces; /* number of extra spaces to complete justification */
int j; /* index for writing out spaces */
int ispace; /* index for space count template */
int nspaces; /* number of spaces in input line */
int next; /* current posiiton in template array */
int position; /* current position in line */
int start; /* position of first non-space in line */
int spaceblock; /* number of spaces to be added to current template */
char space=' ';
int tmplte[tsize];


FILE * outfileptr; 

outfileptr = fopen("outfile.txt","w");

if (oldl>newl)
    {
	 printf("line too long - cannot left and right justify");
	} else
	{
	start=0;
    while ((line[start]==space) && (start<=oldl))
	    {
		 start=start+1;
		 fprintf(outfileptr," ");
	    }
	nspaces=0;
	if (start<=oldl)
	    {
		while (line[oldl]==space)
		    {
			 oldl=oldl-1;
			}
		}
    for (position=start;position<=oldl;position++)
        {
         if (line[position]==space)
		    {
			 nspaces=nspaces+1;
			 tmplte[nspaces]=1;
			}
		}
	
	while ((extraspaces>0) && (nspaces>0))
	    {
		 delta=round(nspaces/extraspaces);
		 if (delta==0)
		    { 
			 delta=1;
			}
		 if (extraspaces>nspaces)
		    {
			 spaceblock=extraspaces/nspaces;
			} else
			{
			 spaceblock=1;
			}
		 next=(delta+1)/2;
		 
		 while ((next<=nspaces) && (extraspaces>0))
		    {
			 tmplte[next]=tmplte[next]+spaceblock;
			 next=next+delta;
			 extraspaces=extraspaces-spaceblock;
			}
		}
	ispace=0;
	
	for (position=start;position<=oldl;position++)
	    {
		 if (line[position]==space)
		    {
			 ispace=ispace+1;
			 for (j=0;j<=tmplte[ispace];j++)
			  fprintf(outfileptr," ");
			}else
			{
			 fprintf(outfileptr,"%c",line[position]);
			 fprintf(outfileptr, "\n");
			}
		}
    }
fclose(outfileptr);
printf("\n\n");
printf("The re-formatted text is in outfile.txt");


}

