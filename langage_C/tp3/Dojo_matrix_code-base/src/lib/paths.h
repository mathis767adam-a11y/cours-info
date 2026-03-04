// \copyright Copyright (C) Burlion BENOIT
// \author Benoit BURLION
// \brief Unit Testing KATA
// \date 03/2023

#ifndef PATHS_H
#define PATHS_H

// Symbol N use by all set path function :
#define N 10

// Symbols for set_snail_path() :
#define RIGHT 0
#define BOTTOM 1
#define LEFT 2
#define UP 3

extern void init_numeric_order(int matrix[N][N]);
extern void display_matrix(int matrix[N][N]);
extern void display_path(int path[N*N]);
extern void reset_path(int path[N*N]);
extern void set_reading_path(int matrix[N][N], int path[N*N]);
extern void set_invert_reading_path(int matrix[N][N], int path[N*N]);
extern void set_even_and_odd_path(int matrix[N][N], int path[N*N]);
extern void set_column_path(int matrix[N][N], int path[N*N]);
extern void set_column_invert_path(int matrix[N][N], int path[N*N]);
extern void set_diagonal_path(int matrix[N][N], int path[N*N]);
extern void set_snail_path(int matrix[N][N], int path[N*N]);

#endif