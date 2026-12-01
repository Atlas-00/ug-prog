#include <unistd.h>

void ft_print_body_lines(char left, char middle, char right, int width)
{
    for (int i = 0; i < width; i++)
    {
        if (i == 0)
            write(1, &left, 1);
        else if (i == width - 1)
            write(1, &right, 1);
        else
            write(1, &middle, 1);
    }
    write(1, "\n", 1);
}

void ft_square_one(int x, int y)
{
    if (x <= 0 || y <= 0)
        return;

    for (int row = 0; row < y; row++)
    {
        if (row == 0 || row == y - 1)
            ft_print_body_lines('o', '-', 'o', x);
        else
            ft_print_body_lines('|', ' ', '|', x);
    }
}
