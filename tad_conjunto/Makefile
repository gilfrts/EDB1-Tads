CC = gcc
CFLAGS = -Wall -g
TARGET = conjunto

all: $(TARGET)

$(TARGET): main.c conjunto.c conjunto.h
	$(CC) $(CFLAGS) -o $(TARGET) main.c conjunto.c

clean:
	rm -f $(TARGET)
