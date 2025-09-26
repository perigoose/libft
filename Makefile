LIB_DIR := lib
NAME := $(LIB_DIR)/libft.a

CC := cc
CFLAGS := -Wall -Wextra -Werror -I include
DBG_CFLAGS := $(CFLAGS) -g
AR := ar rcs

HEADERS :=	libft.h \
			include/ft_printf.h \
			include/libft_original.h

DIRS :=	ascii \
		conversion \
		ft_printf \
		io \
		linked_list \
		memory \
		string

ASCII_FILES :=	ft_isalnum.c \
				ft_isalpha.c \
				ft_isascii.c \
				ft_isdigit.c \
				ft_isprint.c \
				ft_tolower.c \
				ft_toupper.c

CONVERSION_FILES :=	ft_atoi.c \
					ft_itoa.c

FT_PRINTF_FILES :=	ft_printf.c \
					parse_flags.c \
					print_char.c \
					print_hex.c \
					print_int.c \
					print_pointer.c \
					print_string.c \
					print_unsigned.c \
					process_format.c \
					utils.c

IO_FILES :=	ft_putchar_fd.c \
			ft_putendl_fd.c \
			ft_putnbr_fd.c \
			ft_putstr_fd.c

LINKED_LIST_FILES :=	ft_lstadd_back.c \
					ft_lstadd_front.c \
					ft_lstclear.c \
					ft_lstdelone.c \
					ft_lstiter.c \
					ft_lstlast.c \
					ft_lstmap.c \
					ft_lstnew.c \
					ft_lstsize.c

MEMORY_FILES :=	ft_bzero.c \
				ft_calloc.c \
				ft_memchr.c \
				ft_memcmp.c \
				ft_memcpy.c \
				ft_memmove.c \
				ft_memset.c

STRING_FILES :=	ft_split.c \
				ft_strchr.c \
				ft_strdup.c \
				ft_striteri.c \
				ft_strjoin.c \
				ft_strlcat.c \
				ft_strlcpy.c \
				ft_strlen.c \
				ft_strmapi.c \
				ft_strncmp.c \
				ft_strnstr.c \
				ft_strrchr.c \
				ft_strtrim.c \
				ft_substr.c

SRCS :=	$(addprefix src/ascii/, $(ASCII_FILES)) \
		$(addprefix src/conversion/, $(CONVERSION_FILES)) \
		$(addprefix src/ft_printf/, $(FT_PRINTF_FILES)) \
		$(addprefix src/io/, $(IO_FILES)) \
		$(addprefix src/memory/, $(MEMORY_FILES)) \
		$(addprefix src/string/, $(STRING_FILES)) \
		$(addprefix src/linked_list/, $(LINKED_LIST_FILES)) \

OBJS := $(SRCS:src/%.c=obj/%.o)

OBJ_DIRS := $(addprefix obj/, $(DIRS))


all: $(NAME)

$(LIB_DIR):
	@echo -e '\033[32mCreate directory for library:\033[0m'
	mkdir -p $@

$(NAME): $(OBJS) | $(LIB_DIR)
	@echo -e '\033[32mCreate library archive from objects:\033[0m'
	$(AR) $@ $^

$(OBJ_DIRS):
	@echo -e '\033[32mCreate directory $@ :\033[0m'
	mkdir -p $@

obj/%.o: src/%.c $(HEADERS) | $(OBJ_DIRS)
	$(CC) $(CFLAGS) -c $< -o $@

debug:
	$(MAKE) CFLAGS="$(DBG_CFLAGS)" all

clean:
	@echo -e '\033[31mclean\033[0m'
	$(RM) -r ./obj

fclean: clean
	@echo -e '\033[31mfclean\033[0m'
	$(RM) -r ./lib

re: fclean all


.PHONY: all debug clean fclean re
