#include "so_long.h"

static void move_player(t_game *game, int dx, int dy)
{
  char move;
  int new_x;
  int new_y;

  new_x = game->player_x + dx;
  new_y = game->player_y + dy;

  move = game->map[new_y][new_x];
  if (move == '1')
  {
    printf("Ups, un muro\n");
    game->moves++;
    return ;
  }
  if (move == 'C')
  {
    game->collected++;
  }
  if (move == 'E')
  {
    if (game->collected == game->total_collectibles)
    {
      printf("JUEGO GANADO!\n");
      printf("Movimientos %d\n", game->moves);
      close_window(game);
    }
    else
    {
      printf("TODAVÍA TE FALTA\n");
      return ;
    }
  }
  if (move == 'B')
  {
    printf("PERDISTE❌😣\n");
    close_window(game);
  }

  game->map[game->player_y][game->player_x] = '0';
  game->map[new_y][new_x] = 'P';
  game->player_x = new_x;
  game->player_y = new_y;

  game->moves++;

  draw_map(game);
}

int handle_key(int keycode, t_game *game)
{
  if (keycode == KEY_ESC)
  {
    printf("Cerrado con un botón\n");
    close_window(game);
  }
  else if (keycode == KEY_W)
  {
    printf("⬆️\n");
    move_player(game, 0, -1);
  }
    else if (keycode == KEY_S)
  {
    printf("⬇️\n");
    move_player(game, 0, 1);
  }
    else if (keycode == KEY_A)
  {
    printf("⬅️\n");
    move_player(game, -1, 0);
  }
    else if (keycode == KEY_D)
  {
    printf("➡️\n");
    move_player(game, 1, 0);
  }
  
  return (0);
}