#include <unistd.h>

int main(int argc, char **argv)
{
    char *temp;

    for (int i = 1; i < argc - 1; i++)
    {
        for (int j = i + 1; j < argc; j++)
        {
            int k = 0;
            while (argv[i][k] == argv[j][k] && argv[i][k] != '\0')
                k++;
            if (argv[i][k] > argv[j][k])
            {
                temp = argv[i];
                argv[i] = argv[j];
                argv[j] = temp;
            }
        }
    }

    for (int i = 1; i < argc; i++)
    {
        for (int k = 0; argv[i][k] != '\0'; k++)
            write(1, &argv[i][k], 1);
        write(1, "\n", 1);
    }

    return (0);
}
