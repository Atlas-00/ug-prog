
void ft_str_cpy(char *src, char *dest)
{
    int i = 0;

    if (!src || !dest)
        return;

    while (src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
