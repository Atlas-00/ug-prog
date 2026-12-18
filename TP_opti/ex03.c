
int ft_super_is_prime(int number)
{
    int i;
    if (number < 2)
        return 0;
    if (number == 2 || number == 3)
        return 1;
    if (number % 2 == 0 || number % 3 == 0)
        return 0;
    i = 5;
    while (i <= number / i)
    {
        if (number % i == 0 || number % (i + 2) == 0)
            return 0;
        i = i + 6;
    }

    return 1;
}
