#include <unistd.h>

void ft_square_top_border(int width)
{
    for (int i = 0; i < width; i++)
    {
        if (i == 0)
            write(1, "/", 1);
        else if (i == width - 1)
            write(1, "\\", 1);
        else
            write(1, "*", 1);
    }
}

void ft_square_body_border(int width, int height)
{
    for (int i = 0; i < height - 2; i++)
    {
        write(1, "*", 1); // left border

        for (int j = 0; j < width - 2; j++)
            write(1, " ", 1);

        if (width > 1)
            write(1, "*", 1); // right border

        write(1, "\n", 1);
    }
}

void ft_square_bottom_border(int width)
{
    for (int i = 0; i < width; i++)
    {
        if (i == 0)
            write(1, "\\", 1);
        else if (i == width - 1)
            write(1, "/", 1);
        else
            write(1, "*", 1);
    }
}

void ft_square_two(int x, int y)
{
    if (x <= 0 || y <= 0)
        return;

    if (x == 1 && y == 1)
    {
        write(1, "/\n", 2);
        return;
    }

    ft_square_top_border(x);
    write(1, "\n", 1);

    if (y > 1)
    {
        ft_square_body_border(x, y);
        ft_square_bottom_border(x);
        write(1, "\n", 1);
    }
}
