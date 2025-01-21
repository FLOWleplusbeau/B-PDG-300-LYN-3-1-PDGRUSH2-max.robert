##
## EPITECH PROJECT, 2025
## Day05
## File description:
## Makefile
##

CC	=	gcc	-g3

SRCS	=	$(shell find . -name "*.c" ! -path "./tests/*")

TEST_SRCS	=	$(shell find ./tests/unit -name "*.c")

TEST_BIN	=	testbin

TEST_FLAGS	=	-lcriterion --coverage

HRCS	=	include

OBJS	=	$(SRCS:.c=.o)

CFLAGS	=	-std=gnu17 -Wall -Wextra

clean_coverage:
	$(RM) *.gcda *.gcno
    $(RM) $(shell find . -name "*.gcda")
    $(RM) $(shell find . -name "*.gcno")

tests_run: clean_coverage
    $(CC) $(TEST_SRCS) $(SRCS) -o $(TEST_BIN) $(TEST_FLAGS) -I$(HRCS)
    ./$(TEST_BIN) --verbose
    gcovr --exclude-throw-branches --exclude-unreachable-branches \
    -e tests/ -b

func:
    $(CC) $(SRCS) tests/func/ex0$(num).c -o $(TEST_BIN) -I$(HRCS)
    ./$(TEST_BIN)
    $(MAKE) fclean

clean:
    $(RM) -f $(OBJS)
    $(RM) -f $(shell find . -name "*.o")

fclean: clean clean_coverage
    $(RM) -f $(TARGET)
    $(RM) -f $(TEST_BIN)
    $(RM) -f vgcore.*

.PHONY: clean clean_coverage fclean tests_run func
