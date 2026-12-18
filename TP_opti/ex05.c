
void ft_exanche(int *a, int *b)
{
    if (!a || !b || a == b)
        return;

    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int tab[], int low, int high)
{
    int pivot = tab[high];
    int i = low - 1;

    int j = low;
    while (j < high)
    {
        if (tab[j] <= pivot)
        {
            i = i + 1;
            ft_exanche(&tab[i], &tab[j]);
        }
        j = j + 1;
    }

    ft_exanche(&tab[i + 1], &tab[high]);
    return i + 1;
}

void ft_quick_sort(int tab[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(tab, low, high);
        ft_quick_sort(tab, low, pi - 1);
        ft_quick_sort(tab, pi + 1, high);
    }
}

void ft_super_array_sort(int tab[], int size)
{
    if (!tab || size <= 1)
        return;
    ft_quick_sort(tab, 0, size - 1);
}
