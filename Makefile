CC      = gcc
CFLAGS  = -Wall -Wextra -std=c99

OBJS = main.o add.o sub.o mul.o div.o list_utils.o

TARGET = apc

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c apc.h
	$(CC) $(CFLAGS) -c main.c

add.o: add.c apc.h
	$(CC) $(CFLAGS) -c add.c

sub.o: sub.c apc.h
	$(CC) $(CFLAGS) -c sub.c

mul.o: mul.c apc.h
	$(CC) $(CFLAGS) -c mul.c

div.o: div.c apc.h
	$(CC) $(CFLAGS) -c div.c

list_utils.o: list_utils.c apc.h
	$(CC) $(CFLAGS) -c list_utils.c

clean:
	rm -f *.o $(TARGET)
