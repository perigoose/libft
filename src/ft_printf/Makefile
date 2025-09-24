NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
DBG_CFLAGS = $(CFLAGS) -g
AR = ar rcs

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS =	ft_printf.c \
		parse_flags.c \
		print_char.c \
		print_hex.c \
		print_int.c \
		print_pointer.c \
		print_string.c \
		print_unsigned.c \
		process_format.c \
		utils.c

OBJS = $(SRCS:.c=.o)
HEADER = ft_printf.h


all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	cp $< $@
	$(AR) $@ $(OBJS)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -I$(LIBFT_DIR) -c $< -o $@

bonus: all

debug:
	make -C $(LIBFT_DIR) debug
	$(MAKE) CFLAGS="$(DBG_CFLAGS)" all

clean:
	rm -f $(OBJS)
	make -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFT_DIR) fclean

re: fclean all

rede: fclean debug


.PHONY: all bonus debug clean fclean re rede
