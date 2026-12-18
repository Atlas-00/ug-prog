
int ft_super_power(int number, int power)
{
    int half;

    if (power < 0)
        return 0;
    if (power == 0)
        return 1;

    half = ft_super_power(number, power / 2);

    if (power % 2 == 0)
        return half * half;

    return number * half * half;
}
