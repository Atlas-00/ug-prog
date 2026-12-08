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

void copy_word(char **dest, char *src, int start, int length, int word_index)
{
    dest[word_index] = malloc((length + 1) * sizeof(char));
    if (!dest[word_index])
        return;

    for (int j = 0; j < length; j++)
        dest[word_index][j] = src[start + j];

    dest[word_index][length] = '\0';
}

void fill_words(char **tab, char *str, char *charset)
{
    int i = -1, len = 0, start = 0, wi = 0;
    while (str[++i])
    {
        if (!is_sep(str[i], charset))
        {
            if (!len)
                start = i;
            len++;
        }
        else if (len > 0)
        {
            copy_word(tab, str, start, len, wi++);
            len = 0;
        }
    }
    if (len > 0)
        copy_word(tab, str, start, len, wi++);
    tab[wi] = 0;
}

char **custom_split(char *str, char *charset)
{
    int count = count_words(str, charset);
    char **new_tab = malloc((count + 1) * sizeof(char *));
    if (!new_tab)
        return NULL;
    fill_words(new_tab, str, charset);
    return new_tab;
}
