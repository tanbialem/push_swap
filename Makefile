CC = cc
CFLAGS = -Wall -Wextra -Werror
SOURCES = push_swap.c \
    operation_utils/pa.c \
	operation_utils/pb.c \
    operation_utils/ra.c \
	operation_utils/rb.c \
	operation_utils/rr.c \
    operation_utils/rra.c \
	operation_utils/rrb.c \
	operation_utils/rrr.c \
    operation_utils/sa.c \
	operation_utils/sb.c \
	operation_utils/ss.c \
    struct/struct_utils.c \
	struct/struct_utils2.c \
	struct/struct_utils3.c\
	ft_utils/ft_strcmp.c \
	ft_utils/ft_strncmp.c \
	ft_utils/ft_isdigit.c \
	sorts/bubble_sort.c \
	sorts/chunk_sort.c \
	sorts/chunk_utils.c \
	sorts/chunk_restore.c \
	sorts/radix_sort.c \
	sorts/adaptive_sort.c \
	sorts/small_sort.c \
	flags/flag_checker.c \
	bench/bench_print.c \
	bench/bench.c \
	check_errors/err_flags.c \
	check_errors/not_double_node.c \
	check_errors/check_limits.c \
	split_args/is_ok_char.c \
	split_args/split_args.c \
	split_args/ft_split.c \
	check_errors/print_err.c

OBJS = $(SOURCES:.c=.o)
NAME = push_swap
FT_PRINTF_DIR = ft_printf
FT_PRINTF = $(FT_PRINTF_DIR)/libftprintf.a

all: $(NAME)

$(NAME): $(FT_PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(FT_PRINTF) -o $(NAME)

$(FT_PRINTF):
	@make -C $(FT_PRINTF_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -I. -I$(FT_PRINTF_DIR) -c $< -o $@

clean:
	rm -f $(OBJS)
	@make -C $(FT_PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	@make -C $(FT_PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
