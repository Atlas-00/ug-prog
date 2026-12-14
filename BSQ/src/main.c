#include "../includes/bsq.h"

void process(int fd)
{
    t_map *map = read_map(fd);
    if (map == NULL)
    {
        ft_putstr_fd("map error\n", 2);
        return;
    }
    if (!solve(map))
    {
        ft_putstr_fd("map error\n", 2);
        free_map(map);
        return;
    }

    print_map(map);
    free_map(map);
}

int main(int argc, char const **argv)
{
    int i = 1;
    if (argc == 1)
        process(0);
    else
        while (i < argc)
        {
            int fd = open(argv[i], O_RDONLY);
            if (fd < 0)
            {
                ft_putstr_fd("map error\n", 2);
                i++;
                continue;
            }

            process(fd);
            close(fd);
            i++;
        }

    return 0;
}
