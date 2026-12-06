#include <stdlib.h>

int is_sep(char c, char *charset)
{
    for (int i = 0; charset[i] != '\0'; i++)
        if (charset[i] == c)
            return 1;

    return 0;
}

int count_words(char *str, char *charset)
{
    int in_word = 0;
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (is_sep(str[i], charset))
            in_word = 0;
        else if (in_word == 0)
        {
            count++;
            in_word = 1;
        }
    }

    return count;
}

// Pour copier les mots
// copy_word(char **dest_slot, char *src, int start, int length)

char **custom_split(char *str, char *charset)
{
    int count = count_words(str, charset);
    char **new_tab = malloc((count + 1) * sizeof(char *));

    if (!new_tab)
        return NULL;

    int lenght = 0;
    int word_index = 0;
    int start = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (!is_sep(str[i], charset))
        {
            if (lenght == 0)
                start = i;

            lenght++;
        }
        else if (lenght > 0)
        {
            new_tab[word_index] = malloc((lenght + 1) * sizeof(char));

            for (int j = 0; j < lenght; j++)
                new_tab[word_index][j] = str[start + j];

            new_tab[word_index][lenght] = '\0';

            word_index++;
            lenght = 0;
        }
    }

    if (lenght > 0)
    {
        new_tab[word_index] = malloc((lenght + 1) * sizeof(char));

        for (int j = 0; j < lenght; j++)
            new_tab[word_index][j] = str[start + j];

        new_tab[word_index][lenght] = '\0';

        word_index++;
        lenght = 0;
    }

    new_tab[word_index] = 0;
    return new_tab;
}
