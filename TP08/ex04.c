
void ft_ultimate_div_mod(int *a, int *b)
{
    if (!a || !b || *b == 0)
        return;

    int div = *a / *b;
    int mod = *a % *b;
    *a = div;
    *b = mod;
}
