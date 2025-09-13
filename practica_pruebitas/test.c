#include "mlx.h"

int main(void)
{
    void *mlx;
    void *win;

    mlx = mlx_init();
    win = mlx_new_window(mlx, 400, 300, "MiniLibX Test");

    // Dibuja un texto en la ventana
    mlx_string_put(mlx, win, 50, 50, 0x00FF00, "Hola MiniLibX!");
    mlx_string_put(mlx, win, 50, 80, 0xFF0000, "Esto es un texto rojo");

    mlx_loop(mlx); // Mantiene la ventana abierta
    return 0;
}

