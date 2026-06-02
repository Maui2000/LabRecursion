CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I.
LDLIBS = -lcsfml-graphics -lcsfml-window -lcsfml-system -lm

all: fractales

fractales: turtlec.c fractales.c turtlec.h
	$(CC) $(CFLAGS) turtlec.c fractales.c -o fractales $(LDLIBS)

clean:
	rm -f fractales
