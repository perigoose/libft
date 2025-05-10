CC = cc
CFLAGS = -Wall -Wextra -Werror

NAME = libft.a
HEADER = libft.h

SRCS = $(filter-out %_bonus.c, $(wildcard *.c))
OBJS = $(SRCS:.c=.o)

BONUS_SRCS = $(wildcard *_bonus.c)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)


all: $(NAME)

# Compile .c files into .o files (note: header is needed)
%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

# Create library
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Create library with bonus functions
bonus: $(OBJS) $(BONUS_OBJS)
	ar rcs  $(NAME) $(OBJS) $(BONUS_OBJS)

clean:
	rm -rf $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
