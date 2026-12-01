
int ft_iterative_factorial(int nbr)
{
    int fact = 1;
    int i;

    if (nbr < 0)
        return 0;

    for (i = 1; i <= nbr; i++)
    {
        fact *= i;
    }

    return fact;
}
