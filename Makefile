NAME = push_swap
BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

COMMON_SRCS = \
        split_arg.c \
        check_arg.c \
        creat_stack.c \
        instructions.c \
        first_instructions.c \
        dep_instructions.c \
        is_sorted.c \
        parsing_utils.c \

SRCS = push_swap.c sort_stack.c chunks_sort.c $(COMMON_SRCS)

SRCS_BONUS = checker_bonus.c get_next_line.c get_next_line_utils.c $(COMMON_SRCS)

OBJS = $(SRCS:.c=.o)
OBJS_BONUS = $(SRCS_BONUS:.c=.o)

HEADERS = push_swap.h checker_bonus.h

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(BONUS)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean all

.PHONY: all bonus clean fclean re
