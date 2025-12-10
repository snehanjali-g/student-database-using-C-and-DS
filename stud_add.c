#include<stdio.h>
#include"header.h"
#include<stdlib.h>
#include<string.h>
extern int n;
void add_middle(ST**,int);
int num(ST*);
void stud_add(ST** hptr)
{
        
        char op;
        do
        {
		int x=num(*hptr);
                add_middle(hptr,x);
                printf("do you want to add one more data\n");
		scanf(" %c",&op);
        }while(op=='y');
}
void add_middle(ST** ptr,int x)
{
        ST* temp=(ST*)malloc(sizeof(ST));
	temp->roll=x;
        scanf("%s%f",temp->name,&temp->percentage);
        if((*ptr==0)||(temp->roll < ((*ptr)->roll)))
        {
                temp->next=*ptr;
                *ptr=temp;
        }
        else
        {
                ST *last=*ptr;
                while((last->next!=0)&&(temp->roll > last->next->roll))
                        last=last->next;

                temp->next=last->next;
                last->next=temp;

        }
}
int num(ST* ptr)
{
	
	if(ptr==NULL)
		return n++;
	if(ptr->roll!=1)
		return 1;
	else
	{
		while(ptr->next!=0)
		{
		if(((ptr->roll)+1)==(ptr->next->roll))
			ptr=ptr->next;
		else
			break;
		}
			return (ptr->roll)+1;
	}
}

