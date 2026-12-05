#include "../includes/custom.h"

int custom_strlen(char *str)
{
    int i = 0;

    if (!str)
        return 0;

    while (str[i] != '\0')
        i++;

    return i;
}
