#include<stdio.h>
#include"header.h"
#include<string.h>
void sort_percentage(ST*,ST*,int,int);
void sort_name(ST*,ST*,int,int);
int cnt(ST*);
void sort_sub_menu(ST* hptr)
{
	int c=cnt(hptr);
	int size=(sizeof(ST))-8;
	ST arr[c];
	ST* p=hptr;
	for(int i=0;i<c;i++)
	{
		memcpy(&arr[i],p,size);	
		arr[i].next=p;
		p=p->next;
	}
	
label:
	{

	printf("---------------------------------------------\n");
  	printf("|    Enter                                    |\n");
	printf("---------------------------------------------\n");    
	printf("|     N/n     :  Sort with Name             |\n");
	printf("|     P/p     :  Sort with percentage       |\n");
	printf("---------------------------------------------\n");
	char op;
	printf("Enter your choice...\n");
	scanf(" %c",&op);
	
	if((op=='N')||(op=='n'))
	{
		sort_name(hptr,arr,c,size);
		return;
	}
	else if((op=='P')||(op=='p'))
	{
		sort_percentage(hptr,arr,c,size);
		return;
	}
	else
	{
		printf("Invalid choice...\n");
		goto label;
	}
	}
}

void sort_name(ST* ptr,ST* arr,int n,int s)
{
	 ST temp;
        for(int i=0;i<n-1;i++)
        {
        for(int j=0;j<n-i-1;j++)
        {
            if(strcmp((arr[j].name),(arr[j+1].name))<(strcmp((arr[j+1].name),(arr[j].name))))
            {
                memcpy(&temp,&arr[j],s);
                memcpy(&arr[j],&arr[j+1],s);
                memcpy(&arr[j+1],&temp,s);
            }
        }
        }
        for(int i=0;i<n;i++)
        {
                memcpy(ptr,&arr[i],s);
                ptr=ptr->next;
        }
    
}
void sort_percentage(ST* ptr, ST* arr, int n,int s)
{
	ST temp;
        for(int i=0;i<n-1;i++)
        {
        for(int j=0;j<n-i-1;j++)
        {
            if((arr[j].percentage)<(arr[j+1].percentage))
            {
                memcpy(&temp,&arr[j],s);
                memcpy(&arr[j],&arr[j+1],s);
                memcpy(&arr[j+1],&temp,s);
            }
        }
        }
        for(int i=0;i<n;i++)
        {
                memcpy(ptr,&arr[i],s);
                ptr=ptr->next;
        }

}

int cnt(ST* ptr)
{
	int c=0;
	while(ptr->next!=0)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}
