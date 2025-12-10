#include<stdio.h>
typedef struct st 
{
	int roll;
	char name[20];
	float percentage;
	struct st* next;
}ST;

void stud_add(ST** );
void stud_del(ST**);
void stud_data(ST**);
void stud_show(ST*);
void sub_menu(ST*);
void stud_save(ST*);
void ex(ST*);
void sort_sub_menu(ST*);
void del_all(ST**);
void rev_list(ST*);
