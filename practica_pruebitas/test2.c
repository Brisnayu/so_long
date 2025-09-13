#include <mlx.h>
#include <stdio.h>

int main(void)
{
    void *mlx;
    void *win;
    void *hera, *pared, *coleccionable, *alfombra;
    int img_width, img_height; // Para obtener las dimensiones reales

    char *map[] = {
    "11111111111111111111111",
    "100000000000000C00000C1",
    "10100101001000001010011", 
    "10100100101010100010011",
    "1P0000000C00C0000000001",
    "11111111111111111111111"
    };
    int rows = 6;
    int cols = 23;

    mlx = mlx_init();
    
    // Obtener las dimensiones reales de la imagen
    hera = mlx_xpm_file_to_image(mlx, "hera_small.xpm", &img_width, &img_height);
    pared = mlx_xpm_file_to_image(mlx, "pared_small.xpm", &img_width, &img_height);
    alfombra = mlx_xpm_file_to_image(mlx, "alfombra_small.xpm", &img_width, &img_height);
    coleccionable = mlx_xpm_file_to_image(mlx, "coleccionable_small.xpm", &img_width, &img_height);

    if (!hera || !pared) {
        printf("Error cargando la imagen de Hera\n");
        return (1);
    }

    // Crear ventana con el tamaño necesario para todas las imágenes
    win = mlx_new_window(mlx, cols * img_width, rows * img_height, "Hera everywhere");

    // Mantener el bucle para colocar cada imagen según el mapa
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (map[i][j] == 'P') {
                mlx_put_image_to_window(mlx, win, hera, j * img_width, i * img_height);
            }
            if (map[i][j] == '1') {
                mlx_put_image_to_window(mlx, win, pared, j * img_width, i * img_height);
            }
            if (map[i][j] == '0') {
                mlx_put_image_to_window(mlx, win, alfombra, j * img_width, i * img_height);
            }
            if (map[i][j] == 'C') {
                mlx_put_image_to_window(mlx, win, coleccionable, j * img_width, i * img_height);
            }
        }
    }

    mlx_loop(mlx);
    return (0);
}