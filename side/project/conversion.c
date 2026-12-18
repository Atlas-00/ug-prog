#include <stdio.h>
#include <string.h>

static const unsigned int g_bases[] = {2, 8, 16, 10};
static const char *const g_digits[] = {"01", "01234567", "0123456789abcdef", "0123456789"};
static const char *const g_names[] = {"Binaire", "Octal", "Hexadecimal", "Decimal"};

static int digit_value(char c)
{

    if (c >= '0' && c <= '9')
        return (c - '0');

    if (c >= 'a' && c <= 'f')
        return (c - 'a' + 10);

    if (c >= 'A' && c <= 'F')
        return (c - 'A' + 10);

    return (-1);
}

static int find_bases(const char *s, int valid[4])
{

    int max;
    int i; 
    size_t j;
    max = -1;

    for (i = 0; i < 4; i++)
        valid[i] = 0;

    if (s[0] == '\0')
        return (0);

    for (j = 0; s[j] != '\0'; j++)
    {

        int d = digit_value(s[j]);

        if (d < 0)
            return (0);

        if (d > max)
            max = d;
    }

    if (max <= 1)
        valid[0] = 1; /* binaire */

    if (max <= 7)
        valid[1] = 1; /* octal */

    if (max <= 9)
        valid[3] = 1; /* decimal */

    valid[2] = 1; /* hexadecimal */

    return (1);
}

static void build_power(unsigned int n, unsigned int base, const char *digits)
{

    unsigned int power[33];
    int k;
    k = 0;
    power[0] = 1;

    while (power[k] <= n / base)
    {

        power[k + 1] = power[k] * base;
        k = k + 1;
    }

    while (k >= 0)
    {

        putchar(digits[n / power[k]]);
        n = n % power[k];
        k = k - 1;
    }
}

static int parse_number(const char *s, unsigned int base, unsigned int *out)
{

    unsigned int n;

    size_t i;

    n = 0;

    for (i = 0; s[i] != '\0'; i++)
    {

        int d = digit_value(s[i]);
        if (d < 0 || (unsigned int)d >= base)
            return (0);

        n = n * base + (unsigned int)d;
    }

    *out = n;

    return (1);
}

int main(void)
{
    char input[100];
    char *s;
    int valid[4];
    int negative;
    int src;
    int dst;
    int count;
    int i;
    unsigned int n;
    negative = 0;
    src = 0;
    count = 0;

    printf("Entrez le nombre : ");
    if (scanf("%99s", input) != 1)
        return (1);

    s = input;

    if (s[0] == '-')
    {

        negative = 1;

        s = s + 1;

        if (s[0] == '\0')
        {

            printf("Invalide\n");
            return (1);
        }
    }

    if (!find_bases(s, valid))
    {

        printf("Invalide\n");
        return (1);
    }

    for (i = 0; i < 4; i++)
        count += valid[i];

    if (count == 1)
    {

        for (i = 0; i < 4; i++)
            if (valid[i])
                src = i + 1;

        printf("Le nombre est en base : %s\n", g_names[src - 1]);
    }

    else
    {

        printf("Bases possibles :\n");

        for (i = 0; i < 4; i++)
            if (valid[i])
                printf("%d). %s\n", i + 1, g_names[i]);

        printf("Il est ecrit en quelle base : ");

        if (scanf("%d", &src) != 1 || src < 1 || src > 4 || !valid[src - 1])
        {

            printf("Base invalide\n");
            return (1);
        }
    }

    /* 3) Vers quelle base convertir ? */

    printf("1). Binaire\n");
    printf("2). Octal\n");
    printf("3). Hexadecimal\n");
    printf("4). Decimal\n");
    printf("Convertir en quelle base : ");

    if (scanf("%d", &dst) != 1 || dst < 1 || dst > 4)
    {

        printf("Base invalide\n");
        return (1);
    }

    if (!parse_number(s, g_bases[src - 1], &n))
    {

        printf("Invalide pour cette base\n");
        return (1);
    }

    if (negative)
        putchar('-');

    build_power(n, g_bases[dst - 1], g_digits[dst - 1]);
    putchar('\n');

    return (0);
}