NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = $(filter-out %_bonus.c, $(wildcard ft_*.c))
OBJS = $(SRCS:.c=.o)

BONUS_SRCS = $(wildcard *_bonus.c)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

# Compile .c files into .o files
%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

# Create library
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Add bonus functions to library
bonus: $(OBJS) $(BONUS_OBJS)
	ar rcs  $(NAME) $(OBJS) $(BONUS_OBJS)

clean:
	rm -rf $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
