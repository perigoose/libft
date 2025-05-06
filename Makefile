$(CC) = cc
$(CFLAGS) = -Wall -Wextra -Werror





all: $(NAME)

%.o:%.c

$(NAME): $(OBJS)
	ar rcs

clean:
	rm -rf $(OBJS)

fclean: clean
	rem -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
