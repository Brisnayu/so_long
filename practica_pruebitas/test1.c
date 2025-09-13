#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <mlx.h>

#define MAX_LEN 100

int main()
{
    int pipefd[2];
    pid_t pid;
    char buffer[MAX_LEN];
    void *mlx;
    void *win;

    if (pipe(pipefd) == -1) { perror("pipe"); exit(1); }

    pid = fork(); // Creamos proceso hijo

    if (pid == 0)
    {
        // Hijo → MiniLibX
        close(pipefd[1]); // cerramos la escritura
        mlx = mlx_init();
        win = mlx_new_window(mlx, 400, 200, "Pipe Test");

        while (1)
        {
            int n = read(pipefd[0], buffer, MAX_LEN-1);
            if (n > 0)
            {
                buffer[n] = '\0';
                mlx_clear_window(mlx, win);
                mlx_string_put(mlx, win, 50, 50, 0x00FF00, buffer);
            }
        }
    }
    else
    {
        // Padre → lectura de terminal
        close(pipefd[0]); // cerramos lectura
        while (1)
        {
            if (fgets(buffer, MAX_LEN, stdin) != NULL)
            {
                write(pipefd[1], buffer, strlen(buffer));
            }
        }
    }

    return 0;
}