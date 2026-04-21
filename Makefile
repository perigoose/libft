NAME := libft.a

CC := cc
CFLAGS := -Wall -Wextra -Werror
INCLUDES := -Iinclude -Isrc

ifdef OPTIMIZED
	CFLAGS += -O3
endif

ifdef DEBUG_OPTIMIZED
	CFLAGS += -O2 -g
endif

ifdef DEBUG
	CFLAGS += -O0 -g3 -fno-omit-frame-pointer
endif

ifdef SAN
	CFLAGS += -O0 -g3 -fno-omit-frame-pointer -fsanitize=address,undefined
endif

AR := ar
ARFLAGS := rcs

DIRS :=	ascii \
		conversion \
		ft_printf \
		get_next_line \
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
					ft_atoll.c \
					ft_itoa.c

FT_PRINTF_FILES :=	main.c \
					parse_flags.c \
					print_char.c \
					print_hex.c \
					print_int.c \
					print_pointer.c \
					print_string.c \
					print_unsigned.c \
					process_format.c \
					utils.c

GNL_FILES :=	get_next_line.c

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
				ft_strcmp.c \
				ft_strdup.c \
				ft_striteri.c \
				ft_strjoin.c \
				ft_strjoinfree.c \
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
		$(addprefix src/get_next_line/, $(GNL_FILES)) \
		$(addprefix src/io/, $(IO_FILES)) \
		$(addprefix src/memory/, $(MEMORY_FILES)) \
		$(addprefix src/string/, $(STRING_FILES)) \
		$(addprefix src/linked_list/, $(LINKED_LIST_FILES)) \

OBJS := $(SRCS:src/%.c=obj/%.o)

OBJ_DIRS := $(addprefix obj/, $(DIRS))

DEPS := $(OBJS:%.o=%.d)


all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARFLAGS) $@ $^

$(OBJ_DIRS):
	mkdir -p $@

obj/%.o: src/%.c | $(OBJ_DIRS)
	$(CC) $(CFLAGS) $(INCLUDES) -MMD -MP -c $< -o $@

opti:
	$(MAKE) OPTIMIZED=1

debug_opti:
	$(MAKE) DEBUG_OPTIMIZED=1

debug:
	$(MAKE) DEBUG=1

san:
	$(MAKE) SAN=1

clean:
	$(RM) -r obj

fclean: clean
	$(RM) -r $(NAME)

re: fclean all

reopti: fclean opti

redebug_opti: fclean debug_opti

redebug: fclean debug

resan: fclean san


-include $(DEPS)

.PHONY:	all opti debug_opti debug san clean fclean re reopti redebug_opti redebug resan
