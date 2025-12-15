

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
	struct node * link;
};

void push( struct node **,int );
int pop(struct node **);

int main()
{
struct node *s=NULL;
int i;

push(&s,14);
push(&s,18);
push(&s,29);
push(&s,31);
push(&s,16);

i=pop(&s);
printf("\n Item popped: %d", i);

i=pop(&s);
printf("\n Item popped: %d", i);

i=pop(&s);
printf("\n Item popped: %d", i);

printf("\n\n");
system("pause");
return 0;

}

void push( struct node **top,int item )
{
struct node * temp;
temp=(struct node *)malloc(sizeof(struct node));

if (temp==NULL)
    printf("\nStack is full");
	
temp->data=item;
temp->link=*top;
*top=temp;

}

int pop(struct node **top)
{
struct node * temp;
int item;


if (*top==NULL)
    {
	 printf("\nStack is empty");
     return NULL;
	}

temp=*top;
item=temp->data;
*top=(*top)->link;

free(temp);
return item;

}


