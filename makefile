ABC.exe:main.o big3.o fact.o
	gcc -o ABC.exe main.o big3.o fact.o
main.o:main.c
	gcc -c main.c
big3.0:big.c
	gcc -c big3.c
fact.o:fact.c
	gcc -c fact.c
