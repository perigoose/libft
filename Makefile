NAME := libft.a

SRC_DIR := src
OBJ_DIR := obj

CPPFLAGS := -Iinclude -I$(SRC_DIR) -MMD -MP
CFLAGS := -Wall -Wextra -Werror -std=c99
ARFLAGS := rcs

ifeq ($(DEBUG),1)
	CFLAGS += -g3
endif

# Quiet by default, `make V=1` prints full commands
ifeq ($(V),1)
	Q :=
else
	Q := @
endif

# Set by a parent Makefile so paths read e.g. libft/src/... in its output
LOG_PREFIX ?=

SRCS := $(sort $(shell find $(SRC_DIR) -name '*.c'))
OBJS := $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
DEPS := $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	@printf '  %-6s %s\n' AR $(LOG_PREFIX)$@
	$(Q)$(AR) $(ARFLAGS) $@ $^

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	@printf '  %-6s %s\n' CC $(LOG_PREFIX)$<
	$(Q)$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	@printf '  %-6s %s\n' RM '$(LOG_PREFIX)$(OBJ_DIR) $(LOG_PREFIX)$(NAME)'
	$(Q)$(RM) -r $(OBJ_DIR) $(NAME)

-include $(DEPS)

.PHONY:	all clean
