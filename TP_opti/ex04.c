
int ft_super_fibonacci(int index)
{
    int a;
    int b;
    int next;
    int i;

    if (index < 0)
        return -1;
    a = 0;
    b = 1;
    i = 0;
    while (i < index)
    {
        next = a + b;
        a = b;
        b = next;
        i++;
    }
    return a;
}
