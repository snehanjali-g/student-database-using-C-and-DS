#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void del_all(ST** ptr)
{
ST *temp;

while(*ptr!=0)
	{
		temp=*ptr;
		*ptr=temp->next;
		free(temp);
	}

}
