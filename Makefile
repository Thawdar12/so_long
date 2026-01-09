# **************************************************************************** #
#                                   CONFIG                                     #
# **************************************************************************** #

NAME        = so_long

MLX_DIR     = minilibx-linux
MLX         = $(MLX_DIR)/libmlx.a

LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

CC          = cc
CFLAGS      = -Wall -Wextra -Werror

INCLUDES    = -Iinclude -I$(MLX_DIR) -I$(LIBFT_DIR) 

MLX_FLAGS   = -L$(MLX_DIR) -lmlx  -lXext -lX11 -lm -lz
LIBFT_FLAGS = -L$(LIBFT_DIR) -lft

SRC_DIR     = src
SRCS        = $(shell find $(SRC_DIR) -type f -name "*.c")
OBJS        = $(SRCS:.c=.o)

# **************************************************************************** #
#                                   RULES                                      #
# **************************************************************************** #

all: $(MLX) $(LIBFT) $(NAME)

# ---- Build MLX ----
$(MLX):
	$(MAKE) -C $(MLX_DIR)

# ---- Build Libft ----
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

# ---- Build so_long ----
$(NAME): $(OBJS) $(MLX) $(LIBFT)
	$(CC) $(CFLAGS) $(INCLUDES) $(OBJS) $(LIBFT_FLAGS) $(MLX_FLAGS) -o $(NAME)

# ---- Object file rule ----
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# ---- Cleaning ----
clean:
	rm -f $(OBJS)
	$(MAKE) clean -C $(LIBFT_DIR)

fclean: clean
	rm -f $(NAME)
	$(MAKE) fclean -C $(LIBFT_DIR)
	$(MAKE) clean -C $(MLX_DIR)

re: fclean all

run: all
	./$(NAME)

.PHONY: all clean fclean re run
