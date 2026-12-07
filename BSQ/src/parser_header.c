#include "../includes/bsq.h"

signed int parser_header(const char _buffer[], int len, t_map *map)
{
    int i = 0;
    int pos_nl = 0;

    while (i < len && _buffer[i] != '\n')
        i++;
    pos_nl = i;

    if (pos_nl == len || pos_nl < 4)
    {
        ft_putstr_fd("map error\n", 2);
        return -1;
    }

    map->rows = ft_atoi_strict(_buffer, pos_nl - 3);
    map->empty = _buffer[pos_nl - 3];
    map->obstacle = _buffer[pos_nl - 2];
    map->full = _buffer[pos_nl - 1];

    if (map->rows <= 0)
    {
        ft_putstr_fd("map error\n", 2);
        return -1;
    }

    if (map->empty == map->obstacle || map->empty == map->full || \
         map->obstacle == map->full)
    {
        ft_putstr_fd("map error\n", 2);
        return -1;
    }

    if (map->empty < 32 || map->empty > 126 || map->obstacle < 32 ||
        map->obstacle > 126 || map->full < 32 || map->full > 126)
    {
        ft_putstr_fd("map error\n", 2);
        return -1;
    }

    return pos_nl + 1;
}
