outfile:main.o stud_add.o stud_del.o stud_show.o stud_mod.o stud_save.o sort.o del_all.o rev_list.o
	cc main.c stud_add.c stud_del.c stud_show.c stud_mod.c stud_save.c sort.c del_all.c rev_list.c -o outfile
main.o:main.c
	cc -c main.c
stud_add.o:stud_add.c
	cc -c stud_add.c
stud_del.o:stud_del.c
	cc -c stud_del.c
stud_show.o:stud_show.c
	cc -c stud_show.c
stud_mod.0:stud_mod.c
	cc -c stud_mod.c
stud_save.o:stud_save.c
	cc -c stud_save.c
sort.o:sort.c
	cc -c sort.c
del_all.o:del_all.c
	cc -c del_all.c
rev_list.o:rev_list.c
	cc -c rev_list.c
