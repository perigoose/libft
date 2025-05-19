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


# Create the library with the object files
$(NAME): $(OBJS)
	ar rcs $(NAME) $^


# Hidden file created just to keep the timestamp of last update
# If the object files were modified after .bonus, we recompile!
# Not needed for the NAME rule -> we use the timestamp of libft.a
bonus: .bonus


.bonus: $(OBJS) $(BONUS_OBJS)
	ar rcs  $(NAME) $^
	touch $@


clean:
	rm -rf $(OBJS) $(BONUS_OBJS) .bonus


fclean: clean
	rm -f $(NAME)


re: fclean all


.PHONY: all clean fclean re bonus
