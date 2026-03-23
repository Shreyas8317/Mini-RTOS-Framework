CC = gcc
CFLAGS = -Iinclude -Wall -Wextra
SRC = src/task.c src/peripherals.c src/shell.c src/ipc.c src/storage.c src/schedular.c src/timer.c main.c
OUT = minirtos

all: $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT) *.log
