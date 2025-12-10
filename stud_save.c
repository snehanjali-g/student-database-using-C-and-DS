#include<stdio.h>
#include"header.h"
void stud_save(ST* ptr)
{
	FILE *fp=fopen("student_data.txt","w");
	while(ptr!=0)
	{
		fprintf(fp,"%d %s %.2f",ptr->roll,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
	fclose(fp);
}
void ex(ST* hptr)
{
	label:
	{
 	printf("---------------------------------------------\n");
        printf("|       Enter                               |\n");
        printf("---------------------------------------------\n");
        printf("|     S/s     :  Save and Exit              |\n");
        printf("|     E/e     :  Exit without saving        |\n");
        printf("---------------------------------------------\n\n");	
	char op;
	printf("Enter your choice:\n");
	scanf(" %c",&op);
	if((op=='S')||(op=='s'))
	{
		stud_save(hptr);
		return;
	}
	else if((op=='E')||(op=='e'))
		return;
	else
	{
		printf("Invalid option ...\n");
		goto label;
	}
	}
}

