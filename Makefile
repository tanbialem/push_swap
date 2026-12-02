CC = cc
CFLAGS = -Wall -Wextra -Werror
SOURCES = ft_printf/allput.c ft_printf/ft_printf.c operation_utils/pa.c operation_utils/pb.c operation_utils/ra.c operation_utils/rb.c operation_utils/rra.c operation_utils/rrb.c operation_utils/rr.c operation_utils/rrr.c operation_utils/sa.c operation_utils/sb.c operation_utils/ss.c push_swap.c struct/struct_utils2.c struct/struct_utils.c
OBJS = $(SOURCES:.c=.o)
NAME = push_swap 
FT_PRINTF_DIR = ft_printf
FT_PRINTF = $(FT_PRINTF_DIR)/ft_printf.a

all: $(FT_PRINTF) $(NAME)

$(NAME): $(OBJS)
    $(CC) $(CFLAGS) $(OBJS) $(FT_PRINTF) -o $(NAME)


$(FT_PRINTF):
    @make -C $(FT_PRINTF_DIR)

%.o : %.c 
    $(CC) $(CFLAGS) -c $< -o $@ -I$(FT_PRINTF_DIR)

clean:
    rm -f $(OBJS) 
    @make -C $(FT_PRINTF_DIR) fclean

fclean: clean
    rm -f $(NAME) 

re: fclean all

.PHONY: fclean clean all re