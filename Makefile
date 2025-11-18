NAME := libft.a

CC := cc
CFLAGS := -Wall -Wextra -Werror -Iinclude -Isrc
ifdef DEBUG
	CFLAGS += -g
endif

AR := ar
ARFLAGS := rcs

RED_COLOR := \033[31m
GREEN_COLOR := \033[32m
YELLOW_COLOR := \033[33m
BLUE_COLOR := \033[36m
RESET_COLOR := \033[0m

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

DEPS := $(OBJS:%.o=%.d)


all: $(NAME)

$(NAME): $(OBJS)
	@echo -e '$(GREEN_COLOR)Create library archive $@ from objects:$(RESET_COLOR)'
	$(AR) $(ARFLAGS) $@ $^

$(OBJ_DIRS):
	@echo -e '$(GREEN_COLOR)Create $@ directory:$(RESET_COLOR)'
	mkdir -p $@

obj/%.o: src/%.c | $(OBJ_DIRS)
	$(CC) $(CFLAGS) -MMD -MP -c $< -o $@

debug:
	@echo -e '$(BLUE_COLOR)[DEBUG MODE]$(RESET_COLOR)'
	$(MAKE) DEBUG=1

clean:
	@echo -e '$(RED_COLOR)clean:$(RESET_COLOR)'
	$(RM) -r obj

fclean: clean
	@echo -e '$(RED_COLOR)fclean:$(RESET_COLOR)'
	$(RM) -r $(NAME)

re: fclean all

redebug: fclean debug


-include $(DEPS)

.PHONY: all debug clean fclean re redebug
