myExecutable: centralCode.o backEnd.o frontEnd.o
	gcc -o myExecutable centralCode.o backEnd.o frontEnd.o
centralCode.o: centralCode.c backEnd.h frontEnd.h
	gcc -c centralCode.c
backEnd.o: backEnd.c backEnd.h
	gcc -c backEnd.c 
frontEnd.o: frontEnd.c frontEnd.h
	gcc -c frontEnd.c