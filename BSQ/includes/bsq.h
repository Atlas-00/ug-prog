#ifndef BSQ_H
#define BSQ_H

#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

typedef struct t_map
{
    char **grid; // les lignes de la carte
    int rowsl;   // nombre de lignes
    int cols; // nombre de colonnes
    char empty; // caractère "vide"
    char obstacle; // caractère "obstacle"
    char full; // caractère "plein"
} t_map;

// ================ utils ================
int ft_strlen(char *str);

#endif
