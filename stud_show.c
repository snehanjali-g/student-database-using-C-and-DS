#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void stud_show(ST* ptr);
extern int n;	
void stud_data(ST** ptr)
{
	FILE *fp=fopen("student_data.txt","r");
	while(1)
	{
		n++;
	ST *temp;
	temp=(struct st*)malloc(sizeof(struct st));
	if((fscanf(fp,"%d %s %f",&temp->roll,temp->name,&temp->percentage))==3)
	{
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
	else
		break;
	}
	fclose(fp);
}
void stud_show(ST* ptr)
{
	if(ptr==0)
{
        printf("no data available\n");
        return;
}
	printf("----------------------------------------\n");
	printf("|Roll no.          Name     percentage |\n");	
	printf("----------------------------------------\n");
	while(ptr!=0)
	{
		printf("|% 5d     |% 15s|% 5.2f     |\n",ptr->roll,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
	printf("---------------------------------------------\n");

	}
