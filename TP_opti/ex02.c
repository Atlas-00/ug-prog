
int ft_super_sqrt(int number)
{
    int low;
    int high;
    int mid;

    if (number < 0)
        return -1;
    low = 0;
    high = 46340;
    if (number < high)
        high = number;
    while (low <= high)
    {
        mid = low + (high - low) / 2;
        if (mid * mid == number)
            return mid;
        if (mid * mid < number)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
