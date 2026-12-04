
void ft_str_n_cpy(char *src, char *dest, int n)
{
    int i = 0;

    if (!src || !dest || n <= 0)
        return;
    while (i < n && src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
}
