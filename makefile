CC = gcc
CFLAGS = -I include

all:
    gcc src/main.c -o build/osc $(CFLAGS)