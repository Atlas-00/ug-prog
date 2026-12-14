#include "../includes/bsq.h"

int ft_strlen(char *str)
{
    if (!str)
        return 0;
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
        count++;

    return count;
}

void ft_putstr_fd(char *str, int fd)
{
    if (!str)
        return;
    (void)write(fd, str, ft_strlen(str));
}

int ft_atoi_strict(char *str, int len)
{
    if (!str)
        return (-1);
    if (len <= 0)
        return (-1);

    int n = 0;

    for (int i = 0; i < len; i++)
    {
        if (str[i] < '0' || str[i] > '9')
            return -1;

        int digit = str[i] - '0';

        if (n > (MAX_INTEGER - digit) / 10)
            return -1;

        n = n * 10 + digit;
    }

    return n;
}

void *ft_realloc(void *old, size_t old_size, size_t new_size)
{
    void *new_ptr;
    size_t copy_size;
    size_t i;

    if (new_size == 0)
        return (free(old), NULL);
    if (!old)
        return malloc(new_size);

    new_ptr = malloc(new_size);
    if (!new_ptr)
        return NULL;

    copy_size = old_size < new_size ? old_size : new_size;
    i = 0;

    while (i < copy_size)
    {
        ((char *)new_ptr)[i] = ((char *)old)[i];
        i++;
    }

    free(old);
    return new_ptr;
}

int min3(int a, int b, int c)
{
    int min = a;

    if (b < min)
        min = b;
    if (c < min)
        min = c;

    return min;
}

void print_map(t_map *map)
{
    int i = 0;
    while (i < map->rows)
    {
        write(1, map->grid[i], map->cols);
        write(1, "\n", 1);
        i++;
    }
}