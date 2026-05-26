CC = gcc
CFLAGS = -Wall -g
TARGET = sequencia

all: $(TARGET)

$(TARGET): main.c sequencia.c sequencia.h
	$(CC) $(CFLAGS) -o $(TARGET) main.c sequencia.c

clean:
	rm -f $(TARGET)
