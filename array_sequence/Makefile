CC = gcc
CFLAGS = -Wall -g
TARGET = array_sequence

all: $(TARGET)

$(TARGET): main.c array_sequence.c array_sequence.h
	$(CC) $(CFLAGS) -o $(TARGET) main.c array_sequence.c

clean:
	rm -f $(TARGET)
