app: main.o uart.o
	gcc main.o uart.o -o app

main.o: main.c uart.h
	gcc -c main.c -o main.o

uart.o: uart.c uart.h
	gcc -c uart.c -o uart.o

.PHONY: clean
clean:
	rm -f main.o uart.o app