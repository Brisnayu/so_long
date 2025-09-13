#include "so_long.h"

int main(int argc, char *argv[])
{
  if (argc != 2)
  {
    printf("Indica el mapa que deseas abrir!😣\n");
    return (0);
  }

  print_map_bonus(argv[1]);

  return (0);
}