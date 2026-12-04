#include <unistd.h>

void ft_putstr(char *str)
{
    while (*str)
        write(1, str++, 1);

    write(1, "\n", 1);
}

int main(int argc, char **argv)
{
    if (argc <= 0)
        return 1;

    for (int i = 1; i < argc; i++)
        ft_putstr(argv[i]);

    return 0;
}
