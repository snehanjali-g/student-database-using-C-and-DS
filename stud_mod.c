#include<stdio.h>
#include<string.h>
#include"header.h"
#include<stdlib.h>

int roll_cnt(ST* ,int );
int name_sel(ST* ,char* );
int name_cnt(ST* ,char* );
int per_sel(ST* ,float );
int per_cnt(ST* ,float );
int r;
void mod_data(ST*,int);
void sub_menu(ST* hptr)
{
	label:
	{
	char op;
	printf("--------------------------------------------------\n");
	printf("| Enter which record to search for modification  |\n");
	printf("--------------------------------------------------\n");
        printf("|       R/r          :  To search Rollno.        |\n");	
        printf("|       N/n          :  To search Name           |\n");	
        printf("|       P/p          :  Percentage based         |\n");	
       	printf("--------------------------------------------------\n\n");
	printf("Enter your choice:\n");
	scanf(" %c",&op);
	
	if((op=='R')||(op=='r'))
	{
		int num;
		printf("Enter Rollno.\n");
		scanf("%d",&num);
		int i=roll_cnt(hptr,num);
		if(i<1)
		{
			printf("Roll no. doesn't exist...\n");
			goto label;
		}
		mod_data(hptr,num);
		return;

	}
	else if((op=='N')||(op=='n'))
	{
		char s[20];
		printf("Enter the name\n");
		scanf("%s",s);
		int i=name_cnt(hptr,s);
		if(i>1)
		{
			int j=name_sel(hptr,s);
			mod_data(hptr,j);
			return;
		}
		else if(i<1)
		{
			printf("Name doesn't exist...\n");
			goto label;
		}
		mod_data(hptr,r);
		return;
	}
	else if((op=='P')||(op=='p'))
	{
		float f;
		printf("Enter the percentage\n");
		scanf("%f",&f);
		int i=per_cnt(hptr,f);
		if(i>1)
		{
			int j=per_sel(hptr,f);
			mod_data(hptr,j);
			return;
		}
		if(i<1)
		{
			printf("Percentage doesn't exist...\n");
			goto label;
		}
		mod_data(hptr,r);
		return;
	}
	else
	{
		printf("Invalid option...\n");
		goto label;
	}
	}
	
}
void mod_data(ST* ptr,int n)
{
	lab:
	{
	char op;
	printf("--------------------------------------------------\n");
	printf("| Enter record to  modification                  |\n");
	printf("--------------------------------------------------\n");
        printf("|       N/n          :  Modify Name              |\n");	
        printf("|       P/p          :  Percentage based         |\n");	
        printf("|       B/b          :  Both Percentage and name |\n");	
       	printf("--------------------------------------------------\n\n");
	printf("Enter your choice:\n");
	scanf(" %c",&op);
	
	if((op=='N')||(op=='n'))
	{
		while(ptr!=0)
		{
			if(ptr->roll==n)
			{
				char name[20];
				printf("Enter the name to replace...\n");
				scanf("%s",name);
				strcpy(ptr->name,name);
				return;
			}
			ptr=ptr->next;
		}	
	}
	else if((op=='P')||(op=='p'))
	{
		while(ptr!=0)
		{
			if(ptr->roll==n)
			{
				float percentage;
				printf("Enter the percentage...\n");
				scanf("%f",&percentage);
				ptr->percentage=percentage;
				return;
			}
			ptr=ptr->next;
		}
	}
	else if((op=='B')||(op=='b'))
	{
		while(ptr!=0)
		{
			if(ptr->roll==n)
			{
				char name[20];
				float percentage;
				printf("Enter the name...\n");
				scanf("%s",name);
				strcpy(ptr->name,name);
				printf("Enter the percentage...\n");
				scanf("%f",&percentage);
				ptr->percentage=percentage;
				return;
			}
			ptr=ptr->next;
		}
		
	}
	else
	{
		printf("Invalid option.....\n");
		goto lab;
	}
	}
}
int roll_cnt(ST* ptr,int n)
{
        int count=0;
        while(ptr!=NULL)
        {
                if(n==ptr->roll)
                {
                        r=ptr->roll;
                        count++;
                }
        ptr=ptr->next;
	}
	return count;
}
int name_cnt(ST* ptr,char* s)
{
        int count=0;
        while(ptr!=NULL)
        {
                if((strcmp(ptr->name,s))==0)
                {
                        r=ptr->roll;
                        count++;
                }
        ptr=ptr->next;
        }
        return count;

}
int name_sel(ST* ptr,char*s )
{
        int x;
        printf("-----------------------------------------\n");
        printf("|Select the roll number                 |\n");
        printf("-----------------------------------------\n");
        while(ptr!=NULL)
        {
                if(strcmp(ptr->name,s))
                {
                        printf("|     %d     |     %s       |     %.2f     |\n",ptr->roll,ptr->name,ptr->percentage);
                }
                ptr=ptr->next;
        }
        printf("Enter your choics...\n");
        scanf("%d",&x);
        return x;
}
int per_cnt(ST* ptr,float f)
{
        int count=0;
        while(ptr!=NULL)
        {
                if(f==ptr->percentage)
                {
                        r=ptr->roll;
                        count++;
                }
        ptr=ptr->next;
        }
        return count;

}
int per_sel(ST* ptr,float f )
{
        int x;
        printf("-----------------------------------------\n");
        printf("|Select the roll number                 |\n");
        printf("-----------------------------------------\n");
        while(ptr!=NULL)
        {
                if(f==ptr->percentage)
                {
                        printf("|     %d     |     %s       |     %.2f     |\n",ptr->roll,ptr->name,ptr->percentage);
                }
                ptr=ptr->next;
        }
        printf("Enter your choics...\n");
        scanf("%d",&x);
        return x;
}
