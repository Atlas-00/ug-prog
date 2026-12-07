#ifndef BSQ_H
#define BSQ_H

#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

typedef struct t_map
{
    char **grid; // les lignes de la carte
    int rows;   // nombre de lignes
    int cols; // nombre de colonnes
    char empty; // caractère "vide"
    char obstacle; // caractère "obstacle"
    char full; // caractère "plein"
} t_map;

// ================ utils ================
int ft_strlen(char *str);
void ft_putstr_fd(char *str, int fd);
int ft_atoi_strict(char *str, int len);
void *ft_realloc(void *old, size_t old_size, size_t new_size);
// ================ utils ================

#endif
