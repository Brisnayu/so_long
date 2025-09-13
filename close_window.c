#include "so_long.h"

int close_window(t_game *game)
{
  int i = 0;
  while (i < game->rows)
  {
    free(game->map[i]);
    i++;
  }
  free(game->map);

  mlx_destroy_window(game->mlx, game->win);
  mlx_destroy_display(game->mlx);

  printf("Cerrada ventana desde la misma ventana😎\n");
  exit (0);
}