#include "../includes/bsq.h"

void fill_square(t_map *map, int bi, int bj, int size)
{
    int i = bi - size +1;
    while (i <= bi)
    {
        int j = bj - size + 1;
        while (j <= bj)
        {
            map->grid[i][j] = map->full;
            j++;
        }
        i++;
    }
}

int solve(t_map *map)
{
    int best = 0, best_i = 0, best_j = 0;
    int i = 0, j = 0;
    int **dp = malloc(map->rows * sizeof(int *));
    if (!dp)
        return 1;
    while (i < map->rows)
    {
        dp[i] = malloc(map->cols * sizeof(int));
        if (!dp[i])
        {
            int k = 0;
            while (k < i)
            {
                free(dp[k]);
                k++;
            }
            free(dp);
            return 1;
        }
        i++;
    }

    i = 0;
    while (i < map->rows)
    {
        j = 0;
        while (j < map->cols)
        {
            if (map->grid[i][j] == map->obstacle)
                dp[i][j] = 0;
            else if (i == 0 || j == 0)
                dp[i][j] = 1;
            else
                dp[i][j] = 1 + min3(dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]);

            if (dp[i][j] > best)
            {
                best = dp[i][j];
                best_i = i;
                best_j = j;
            }
            j++;
        }
        i++;
    }

    fill_square(map, best_i, best_j, best);

    i = 0;
    while (i < map->rows)
    {
        free(dp[i]);
        i++;
    }
    free(dp);
    return 0;
}
