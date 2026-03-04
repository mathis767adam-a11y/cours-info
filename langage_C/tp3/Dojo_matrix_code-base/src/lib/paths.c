// \copyright Copyright (C) Burlion BENOIT
// \author Benoit BURLION
// \brief Unit Testing KATA
// \date 03/2023

#include <stdio.h>
#include "paths.h"

/** \fn init_numeric_order  
 *  \brief : Initialize square matrix in numeric order, start at 1.
 *  \param matrix : integer square matrix of dimension N.
 *  \note  : symbol N must be available.
 */
void init_numeric_order(int matrix[N][N]){
    int cpt = 1;
    for(int line=0; line<N; line++){
        for(int column=0; column<N; column++, cpt++){
            matrix[line][column] = cpt;
        }
    }       
}

/** \fn display_matrix    
 *  \brief : Display square matrix of dimension N.
 *  \param matrix : integer square matrix of dimension N.
 *  \note  : symbol N must be available.
 */
void display_matrix(int matrix[N][N]){
    for(int line=0; line<N; line++){
        for(int column=0; column<N; column++){
            printf("%3d", matrix[line][column]);
        }
        printf("\n");
    }
    printf("\n");
}

/** \fn display_path   
 *  \brief : Display path array.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void display_path(int path[N*N]){
    int last_index = N*N-1;
    for(int i=0; i <= last_index; i++)
        printf("%3d", path[i]);
    printf("\n\n");
}

/** \fn reset_path   
 *  \brief : Reset path array.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void reset_path(int path[N*N]){
    int last_index = N*N-1;
    for(int i=0; i <= last_index; i++)
        path[i] = 0;
}

/** \fn set_reading_path  
 *  \brief : Fill path array with the classic reading path of matrix.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void set_reading_path(int matrix[N][N], int path[N*N]){
    int index = 0;
    for(int line=0; line<N; line++)
        for(int column=0; column<N; column++, index++)
            path[index] = matrix[line][column];    
}

/** \fn set_invert_reading_path 
 *  \brief : Fill path array with the invert reading path of matrix.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void set_invert_reading_path(int matrix[N][N], int path[N*N]){
  
   
    int i =N-1;
    int j=N-1;
    int k=0;

    while(i>=0){
        j=N-1;
        while(j>=0){
            path[k]=matrix[i][j];
            k++;
            
            
            j--;
        }
        i--;
    }

}

/** \fn set_even_and_odd_path 
 *  \brief : Fill path array with even and odd reading path.
 *           Start at index [1,1].
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void set_even_and_odd_path(int matrix[N][N], int path[N*N]){
    
    int i=-1;
    int j=0;
    while(i<>N*N-1){
    
    while(i<N){

    j=0;


        while(j<N){
            if (matrix[i][j]%2!=0){
                path[k]=matrix[i][j];
                k++;

            }
            j++;
        }
        i++;
    }

    i=0;
    j=0;

    while(i<N){
        j=0;

        while(j<N){
            if(matrix[i][j]%2==0){
                path[k]=matrix[i][j];
                k++;
            }
            j++;

        }
        i++;
    }






}

/** \fn set_column_path 
 *  \brief : Fill path array with the clomumn course of matrix.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void set_column_path(int matrix[N][N], int path[N*N]){
    int index = 0;
    for(int column=0; column<N; column++)
        for(int line=0; line<N; line++, index++)
            path[index] = matrix[line][column];    
}

/** \fn set_invert_column_path 
 *  \brief : Fill path array with the invert clomumn course of matrix.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
void set_column_invert_path(int matrix[N][N], int path[N*N]){
    int index = 0;
    for(int line=N-1; line>=0; line--)
        for(int column=N-1; column>=0; column--, index++)
            path[index] = matrix[column][line];    
}

/** \fn set_diagonal_path
 *  \brief : Fill path array with the diagonal course of matrix.
 *           Diagonal is upper-right, start at index [0,0], end at index [N-1, N-1].
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
// void set_diagonal_path(int matrix[N][N], int path[N*N]){
//     TODO : if you wanna be a code warrior ;-)
// }

/** \fn set_snail_path
 *  \brief : Fill path array with the snail course of matrix.
 *           The course is in clockwise direction.
 *  \param path : integer array, size N*N.
 *  \note  : symbol N must be available.
 */
// void set_snail_path(int matrix[N][N], int path[N*N]){
//     TODO : if you wanna be a code warrior ;-)
// }
