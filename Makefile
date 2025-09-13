CC = gcc

MLX_PATH = ./minilibx-linux
MLX_FLAGS = -L$(MLX_PATH) -lmlx -lXext -lX11 -lm -lbsd

FLAGS = -Wall -Wextra -Werror -I$(MLX_PATH)
RM = rm -f

NAME = so_long
NAME_BONUS = so_long_bonus

BASIC_SRC = read_map.c \
						draw_map.c \
						temporary_gnl.c \
						check_map.c \
						close_window.c \
						move_player.c

SRC = so_long.c print_map.c $(BASIC_SRC)
BONUS_SRC = so_long_bonus.c print_map_bonus.c bonus.c $(BASIC_SRC)

OBJDIR = obj
BASIC_OBJ = $(addprefix $(OBJDIR)/, $(SRC:.c=.o))
BONUS_OBJ = $(addprefix $(OBJDIR)/, $(BONUS_SRC:.c=.o))

all: $(NAME)

bonus: $(NAME_BONUS)

$(NAME): $(BASIC_OBJ)
	$(CC) $(FLAGS) $(BASIC_OBJ) $(MLX_FLAGS) -o $(NAME)

$(NAME_BONUS): $(BONUS_OBJ)
	$(CC) $(FLAGS) $(BONUS_OBJ) $(MLX_FLAGS) -o $(NAME_BONUS)

$(OBJDIR): 
	@mkdir -p $(OBJDIR)

$(OBJDIR)/%.o: %.c | $(OBJDIR)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	$(RM) -r $(OBJDIR)

fclean: clean
	$(RM) $(NAME) $(NAME_BONUS)

re: fclean all

re_bonus: fclean bonus

.PHONY: all bonus clean fclean re re_bonus
