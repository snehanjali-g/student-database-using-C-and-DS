#include<stdio.h>
#include"header.h"
int n=0;
int main()
{
	ST* hptr=0;
	stud_data(&hptr);
	while(1)
	{
	printf("---------------------------------------------\n");
	printf("|       *****STUDENT RECORD MENU*****       |\n");
	printf("---------------------------------------------\n");
	printf("|     A/a     :  Add New Record             |\n");
	printf("|     D/d     :  Delete A Record            |\n");
	printf("|     S/s     :  Show the List              |\n");
	printf("|     M/m     :  Modify A Record            |\n");
	printf("|     V/v     :  Save                       |\n");
	printf("|     E/e     :  Exit                       |\n");
	printf("|     T/t     :  Sort the List              |\n");
	printf("|     L/l     :  Delete All the Records     |\n");
	printf("|     R/r     :  Reverse the List           |\n");
	printf("---------------------------------------------\n\n");
	printf("Enter your choice....\n");
	char op;
	scanf(" %c",&op);
	if((op=='A'||op=='a'||op=='D'||op=='d'||op=='S'||op=='s'||op=='M'||op=='m'||op=='V'||op=='v'||op=='E'||op=='e'||op=='T'||op=='t'||op=='L'||op=='l'||op=='R'||op=='r')==0)
	{
		printf("Please enter correct choice...\n");
		continue;
	}
	switch(op)
	{
		case 'A' : stud_add(&hptr);
			   break;
		case 'a' : stud_add(&hptr);
			   break;
			   
		case 'D' : stud_del(&hptr); 
			   break;
                case 'd' : stud_del(&hptr);
			   break;
			   
		case 'S' : stud_show(hptr);
			   break;
                case 's' : stud_show(hptr);
			   break;
		case 'M' : sub_menu(hptr);
			   break;
                case 'm' : sub_menu(hptr);
			   break;
			   
		case 'V' : stud_save(hptr);
			   break;
                case 'v' : stud_save(hptr);
			   break;
		case 'E' : ex(hptr);
			   return 0;
                case 'e' : ex(hptr);
			   return 0;
		case 'T' : sort_sub_menu(hptr);
			   break;
                case 't' : sort_sub_menu(hptr);
			   break;
			   
		case 'L' : del_all(&hptr);
			   break;
                case 'l' : del_all(&hptr);
			   break;
		case 'R' : rev_list(hptr);
			   break;
                case 'r' : rev_list(hptr);
			   break;
	}
	}
}
