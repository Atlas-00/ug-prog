
CC = gcc
CFLAGS = -Wall -Wextra -Werror -I includes
SRC = $(wildcard ./srcs/*.c)
OBJ = $(SRC:.c=.o)

all: customLib.a

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f customLib.a

re: fclean all

.PHONY: all clean fclean re

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

customLib.a: $(OBJ)
	ar rcs customLib.a $(OBJ)
