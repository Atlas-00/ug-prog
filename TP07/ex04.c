int ft_strlen(char *str)
{
    int i = 0;
    while (str[i] != '\0')
        i++;
    return (i);
}

char *ft_substr(char *str, int start, int length)
{
    static char dest[4096];
    int len;
    int i;

    len = ft_strlen(str);
    if (start < 0)
        start = 0;
    if (start >= len || length <= 0)
        length = 0;
    else if (length > len - start)
        length = len - start;
    if (length > 4095)
        length = 4095;
    i = 0;
    while (i < length)
    {
        dest[i] = str[start + i];
        i++;
    }
    dest[i] = '\0';
    return (dest);
}
