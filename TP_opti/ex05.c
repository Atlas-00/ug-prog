static void ft_exanche(int *a, int *b)
{
    int temp;

    if (!a || !b || a == b)
        return;
    temp = *a;
    *a = *b;
    *b = temp;
}

static int ft_median(int a, int b, int c)
{
    if ((a <= b && b <= c) || (c <= b && b <= a))
        return (b);
    if ((b <= a && a <= c) || (c <= a && a <= b))
        return (a);
    return (c);
}

static void ft_quick_sort(int tab[], int low, int high)
{
    int pivot;
    int lt;
    int i;
    int gt;

    while (low < high)
    {
        pivot = ft_median(tab[low], tab[(low + high) / 2], tab[high]);
        lt = low;
        i = low;
        gt = high;
        while (i <= gt)
        {
            if (tab[i] < pivot)
                ft_exanche(&tab[lt++], &tab[i++]);
            else if (tab[i] > pivot)
                ft_exanche(&tab[i], &tab[gt--]);
            else
                i++;
        }
        if (lt - low < high - gt)
        {
            ft_quick_sort(tab, low, lt - 1);
            low = gt + 1;
        }
        else
        {
            ft_quick_sort(tab, gt + 1, high);
            high = lt - 1;
        }
    }
}

void ft_super_array_sort(int tab[], int size)
{
    if (!tab || size <= 1)
        return;
    ft_quick_sort(tab, 0, size - 1);
}