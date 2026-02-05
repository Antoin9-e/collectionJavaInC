TARGET = mon_programme
CC = gcc
CFLAGS = -Wall 
SRCS = main.c arraylist.c

all:
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET)