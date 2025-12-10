#include<stdio.h>
#include"header.h"
#include<string.h>
#include<stdlib.h>
int node_cnt(ST* );
void rev_list(ST* ptr)
{
	int i,j;
	ST temp;
	ST** p;
	int c=node_cnt(ptr);
	int s=sizeof(ST)-8;
	p=(ST**)malloc(c*sizeof(ST*));
	for(i=0;i<c;i++)
	{
		p[i]=ptr;
		ptr=ptr->next;
	}
	for(i=0,j=c-1;i<j;i++,j--)
	{
		memcpy(&temp,p[i],s);
		memcpy(p[i],p[j],s);
		memcpy(p[j],&temp,s);
	}
}
int node_cnt(ST* ptr)
{
	int c=0;
	while(ptr!=0)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}
