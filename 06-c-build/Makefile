app: main.o uart.o
	gcc main.o uart.o -o app

main.o: main.c
	gcc -c main.c -o main.o

uart.o: uart.c
	gcc -c uart.c -o uart.o