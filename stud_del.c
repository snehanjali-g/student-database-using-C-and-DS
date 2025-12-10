#include<stdio.h>
#include<stdlib.h>
#include"header.h"
#include<string.h>
int del(ST**,int);
static int r=0;
int sel(ST*,char* );
int count(ST* ,char* );
void stud_del(ST** hptr)
{
	label:
	printf("-----------------------------------------\n");
	//printf("|     Enter                             |\n");
      	printf("|     R/r     :Enter Rollno to Delete	|\n");
	printf("-----------------------------------------\n");
	printf("|     N/n    :Enter Name to Delete     |\n");
	printf("-----------------------------------------\n");
	printf("Enter Your Choice:\n");
	char op;
	scanf(" %c",&op);

	if((op=='R')||(op=='r'))
	{
		int num,res;
		printf("Enter the roll number...\n");
		scanf("%d",&num);
		res=del(hptr,num);
		if(res==1)
		{
			printf("Roll number doesn't exist ...\n");
			goto label;
		}
		return;
	}
	else if((op=='N')||(op=='n'))
	{
		int num;
		char s[20];
		printf("Enter the name...\n");
		scanf("%s",s);
		int i=count(*hptr,s);
		if(i>1)
		{
			int j=sel(*hptr,s);
			del(hptr,j);
		}
		else
			del(hptr,r);
		return;
	}
	else
	{
		printf("Enter valid choice...\n");
		goto label;
	}

}
int del(ST** ptr,int num)
{
	ST *prev,*temp;
	temp=*ptr;

	if(temp->roll==num)
	{
		free(temp);
		*ptr=NULL;
		return 0;
	}
	while(temp!=0)
	{
		if(temp->roll==num)
		{
                    if(temp==*ptr)
                    *ptr=temp->next;
                    else
                     prev->next=temp->next;
		 
		  printf("data deleted\n");
                 free(temp);
                 return 0;
		}
		else
		{
			prev=temp;
			temp=temp->next;
		}
	}
	if(temp==0)
	return 1;
}
int count(ST* ptr,char* s)
{
        int count=0;
        while(ptr!=NULL)
        {
                if(strcmp(ptr->name,s))
                {
                        r=ptr->roll;
                        count++;
                }
        ptr=ptr->next;
        }
        return count;

}
int sel(ST* ptr,char*s )
{
        int x;
        printf("-----------------------------------------\n");
        printf("|Select the roll number                 |\n");
        printf("-----------------------------------------\n");
        while(ptr!=NULL)
        {
                if(strcmp(ptr->name,s))
                {
                        printf("|     %d     |     %s       |\n",ptr->roll,ptr->name);
                }
                ptr=ptr->next;
        }
        printf("Enter your choics...\n");
        scanf("%d",&x);
        return x;
}
