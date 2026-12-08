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

void build_grid(char _buffer[], int len, int start, t_map *map)
{

}
