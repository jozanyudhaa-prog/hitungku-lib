CC     = gcc
CFLAGS = -Wall -Wextra -Iinclude
AR     = ar

OBJ = src/dasar.o src/statistik.o
LIB = libhitungku.a

all: $(LIB)

$(LIB): $(OBJ)
	$(AR) rcs $(LIB) $(OBJ)

src/%.o: src/%.c include/hitungku.h
	$(CC) $(CFLAGS) -c $< -o $@

example: $(LIB)
	$(CC) $(CFLAGS) examples/main.c -L. -lhitungku -o example

test: $(LIB)
	$(CC) $(CFLAGS) tests/test_hitungku.c -L. -lhitungku -o test_runner
	./test_runner

.PHONY: all example test