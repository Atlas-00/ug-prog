
void ft_exanche(int *a, int *b)
{
    if (!a || !b || a == b)
        return;

    int temp = *a;
    *a = *b;
    *b = temp;
}

void ft_rev_int_tab(int *tab, int size)
{
    if (!tab || size <= 1)
        return;

    for (int i = 0; i < size / 2; i++)
    {
        ft_exanche(&tab[i], &tab[size - 1 - i]);
    }
}
