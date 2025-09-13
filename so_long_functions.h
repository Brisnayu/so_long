#ifndef SO_LONG_FUNCTIONS_H
# define SO_LONG_FUNCTIONS_H

# include "so_long.h"

//Imagenes
t_images load_images(void *mlx);
int      draw_map(t_game *game);

//Basic
void print_map(const char *filename);
char *get_next_line(int fd);

char **read_map(const char *filename, int *rows, int *cols);

//check map
void check_map(t_game *game);

//cerrar ventana:
int close_window(t_game *game);

//move player
int handle_key(int keycode, t_game *game);

//-----------BONUS
void print_map_bonus(const char *filename);
int update_enemies(t_game_bonus *game_bonus);

#endif