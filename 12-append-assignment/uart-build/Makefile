CC = gcc
TARGET = demo
OBJS = main.o
OBJS += uart.o

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET)

main.o: main.c uart.h
	$(CC) -c main.c -o main.o

uart.o: uart.c uart.h
	$(CC) -c uart.c -o uart.o

.PHONY: clean

clean:
	rm -f $(OBJS) $(TARGET)