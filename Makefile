NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
DBG_CFLAGS = $(CFLAGS) -g
AR = ar rcs

SRC_DIRS =	ascii \
			conversion \
			ft_printf \
			io \
			linked_list \
			memory \
			string

OBJ_DIR = obj

OBJS = $(SRCS:.c=.o)

SRCS =	$(addprefix src/ascii/,$(ASCII_FILES)) \
		$(addprefix src/conversion/,$(CONVERSION_FILES)) \
		$(addprefix src/io/,$(IO_FILES)) \
		$(addprefix src/memory/,$(MEMORY_FILES)) \
		$(addprefix src/string/,$(STRING_FILES)) \
		$(addprefix src/linked_list/,$(LINKED_LIST_FILES)) \
		$(addprefix src/printf/,$(PRINTF_FILES))


OBJS = $(SRCS:src/%.c=obj/%.o)

OBJDIRS = $(addprefix obj/,$(SRC_DIRS))

# HEADER = libft.h


all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $@ $^

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

debug:
	$(MAKE) CFLAGS="$(DBG_CFLAGS)" all

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all


.PHONY: all debug clean fclean re
