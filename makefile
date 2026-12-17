all: main_program.o func_replace_min.o
	gcc main_program.o func_replace_min.o && del *.o && a.exe

main_program.o: main_program.c
	gcc -c main_program.c

func_replace_min.o: func_replace_min.c
	gcc -c func_replace_min.c
	