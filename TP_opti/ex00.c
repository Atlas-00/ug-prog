
int ft_super_cumulative(int number)
{
    long long n;
    long long result;

    n = number;
    if (n < 0)
        n = -n;
    result = n * (n + 1) / 2;
    if (number < 0)
        result = -result;
    return ((int)result);
}
