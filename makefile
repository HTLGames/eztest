CC = gcc
CFLAGS = -Wall -Werror -O2

.PHONY: all clean

all: libeztest.a example

libeztest.a: eztest.o
	ar rcs $@ $^

eztest.o: eztest.c
	$(CC) $(CFLAGS) -c $< -o $@

example: example.c libeztest.a
	$(CC) $(CFLAGS) $< -L. -leztest -o $@ 

clean:
	rm -f *.o libeztest.a example

