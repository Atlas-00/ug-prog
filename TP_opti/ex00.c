
int ft_super_cumulative(int number)
{
    int count;
    int i;
    while (i <= number)
    {
        count += i;
        i++;
    }
    return count;
}
