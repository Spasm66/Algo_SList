all: mon_programme

mon_programme: main.o libliste_chainee.a
	gcc main.o -L. -lliste_chainee -o mon_programme

main.o: main.c liste_chainee.h
	gcc -c main.c -o main.o

libliste_chainee.a: liste_chainee.o
	ar rcs libliste_chainee.a liste_chainee.o

liste_chainee.o: liste_chainee.c liste_chainee.h
	gcc -c liste_chainee.c -o liste_chainee.o

re: clean all

clean:
	rm -f *.o *.a mon_programme
