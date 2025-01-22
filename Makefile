##
## EPITECH PROJECT, 2025
## Rush2
## File description:
## Makefile
##

CC	=	gcc

SRCS	=	new.c		\
			player.c	\
			array.c		\
			point.c		\
			vertex.c	\
			char.c		\
			int.c		\
			float.c		\

TEST_SRCS	=	tests/error_class.c	\
				tests/test_new.c	\
				tests/test_delete.c	\
				tests/test_point.c	\
				tests/test_vertex.c	\
				tests/test_int.c	\
				tests/test_char.c	\
				tests/test_float.c	\
				tests/test_array.c

TEST_BIN	=	test

TEST_FLAGS	=	-lcriterion --coverage

HRCS	=	include

OBJS	=	$(SRCS:.c=.o)

CFLAGS	=	-std=gnu17 -Wall -Wextra -g3

clean_coverage:
	$(RM) *.gcda *.gcno

tests_run: clean_coverage
	$(CC) $(TEST_SRCS) $(SRCS) -o $(TEST_BIN) $(TEST_FLAGS) -I$(HRCS)
	-./$(TEST_BIN)
	gcovr --exclude-throw-branches --exclude-unreachable-branches \
	-e tests/ -b

func:
	$(CC) $(SRCS) tests/ex/ex0$(num).c -o $(TEST_BIN) -I$(HRCS) $(CFLAGS)

clean:
	$(RM) -f $(OBJS)

fclean: clean clean_coverage
	$(RM) -f $(TARGET)
	$(RM) -f $(TEST_BIN)
	$(RM) -f vgcore.*

.PHONY: clean clean_coverage fclean tests_run func
