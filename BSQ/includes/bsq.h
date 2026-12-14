#ifndef BSQ_H
#define BSQ_H

#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

typedef struct t_map
{
    char **grid;   // les lignes de la carte
    int rows;      // nombre de lignes
    int cols;      // nombre de colonnes
    char empty;    // caractère "vide"
    char obstacle; // caractère "obstacle"
    char full;     // caractère "plein"
} t_map;

#define MAX_INTEGER 2147483647

// ================ utils ================

int ft_strlen(char *str);
void ft_putstr_fd(char *str, int fd);
int ft_atoi_strict(char *str, int len);
void *ft_realloc(void *old, size_t old_size, size_t new_size);
int min3(int a, int b, int c);
void print_map(t_map *map);

// ================ parser header ================

int parser_header(char _buffer[], int len, t_map *map);

// ================ read map ================

char *read_all(int fd, size_t *_len);
int get_cols(char *buffer, int len, int start);
int copy_line(char *buffer, t_map *map, int nbr_line, int start_line);
int fill_grid(char *buffer, int len, int start, t_map *map);
void free_map(t_map *map);
int build_grid(char *buffer, int len, int start, t_map *map);
t_map *read_map(int fd);

// ================ solve ================

void fill_square(t_map *map, int bi, int bj, int size);
void solve(t_map *map);

#endif
