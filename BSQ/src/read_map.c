#include "../includes/bsq.h"

char *read_all(int fd, size_t *_len)
{
    size_t cap = 4096, len = 0;
    char *buffer = malloc(cap);

    if (buffer == NULL)
        return NULL;

    while (1)
    {
        if (len == cap)
        {
            char *temp = ft_realloc(buffer, cap, cap * 2);
            if (temp == NULL)
            {
                free(buffer);
                return NULL;
            }
            buffer = temp;
            cap *= 2;
        }

        ssize_t n = read(fd, buffer + len, cap - len);

        if (n < 0)
        {
            free(buffer);
            return NULL;
        }

        if (n == 0)
            break;

        len += n;
    }

    *_len = len;
    return buffer;
}

int get_cols(char *buffer, int len, int start)
{
    int i = 0;
    while (start + i < len && buffer[start + i] 
    != '\n' && buffer[start + i] != '\0')
        i++;
    return i;
}

int copy_line(char *buffer, t_map *map, int nbr_line, int start_line)
{
    int j = 0;

    map->grid[nbr_line] = malloc((map->cols + 1) * sizeof(char));
    if (!map->grid[nbr_line])
        return 1;
    while (j < map->cols)
    {
        map->grid[nbr_line][j] = buffer[start_line + j];
        j++;
    }
    map->grid[nbr_line][j] = '\0';
    return 0;
}

int fill_grid(char *buffer, int len, int start, t_map *map)
{
    int nbr_line = 0;
    int nbr_character = start;
    while (nbr_line < map->rows)
    {
        int count = 0;
        int start_line = nbr_character;
        while (nbr_character < len && buffer[nbr_character] != '\n' && buffer[nbr_character] != '\0')
        {
            if (buffer[nbr_character] != map->empty && buffer[nbr_character] != map->obstacle)
                return 1;
            count++;
            nbr_character++;
        }
        if (count != map->cols)
            return 1;
        if (nbr_character >= len || buffer[nbr_character] != '\n')
            return 1;
        else
            nbr_character++;
        if (copy_line(buffer, map, nbr_line, start_line))
            return 1;
        nbr_line++;
    }
    if (nbr_character != len)
        return 1;
    return 0;
}

void free_map(t_map *map)
{
    int i = 0;
    if (!map)
        return;

    if (map->grid)
    {
        while (i < map->rows)
        {
            free(map->grid[i]);
            i++;
        }
        free(map->grid);
    }
    free(map);
}

int count_lines(char *buffer, int len, int start)
{
    int count = 0;
    int i = start;

    while (i < len)
    {
        if (buffer[i] == '\n')
            count++;
        i++;
    }
    return count;
}

int build_grid(char *buffer, int len, int start, t_map *map)
{
    map->cols = get_cols(buffer, len, start);
    if (map->cols == 0)
        return 1;

    if (count_lines(buffer, len, start) != map->rows)
        return 1;

    map->grid = malloc((map->rows + 1) * sizeof(char *));
    if (!map->grid)
        return 1;

    int i = 0;
    while (i < map->rows)
    {
        map->grid[i] = NULL;
        i++;
    }

    if (fill_grid(buffer, len, start, map))
        return 1;

    map->grid[map->rows] = 0;
    return 0;
}

t_map *read_map(int fd)
{
    t_map *map;
    char *buffer;
    size_t len;
    int start;

    map = malloc(sizeof(t_map));
    map->grid = NULL;
    map->rows = 0;
    if (!map)
        return 0;
    buffer = read_all(fd, &len);
    if (!buffer)
    {
        free_map(map);
        return 0;
    }
    start = parser_header(buffer, len, map);
    if (start < 0)
    {
        free(buffer);
        free_map(map);
        return 0;
    }
    if (build_grid(buffer, len, start, map))
    {
        free(buffer);
        free_map(map);
        return 0;
    }
    free(buffer);
    return map;
}
