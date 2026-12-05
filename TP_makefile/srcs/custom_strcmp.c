#include "../includes/custom.h"

int ft_strlen(char *str)
{
    int i = 0;
    if (!str)
        return 0;

    while (str[i] != '\0')
        i++;

    return i;
}

int custom_strcmp(char *s1, char *s2)
{
    if (!s1 || !s2)
        return 0;

    int size1 = ft_strlen(s1);
    int size2 = ft_strlen(s2);

    if (size1 != size2 || size1 < 0)
        return 0;

    for (int i = 0; i < size1; i++)
    {
        if (s1[i] != s2[i])
            return 0;
    }

    return 1;
}
