CC = gcc
TARGET = demo
OBJS = main.o
OBJS += uart.o

$(TARGET): $(OBJS)
	$(CC) $^ -o $@

main.o: main.c uart.h
	$(CC) -c $< -o main.o

uart.o: uart.c uart.h
	$(CC) -c $< -o uart.o

.PHONY: clean

clean:
	rm -f $(OBJS) $(TARGET)