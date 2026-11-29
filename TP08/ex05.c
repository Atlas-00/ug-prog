
void ft_exanche(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void ft_rev_int_tab(int *tab, int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        ft_exanche(&tab[i], &tab[size - 1 - i]);
    }
}
