// \copyright Copyright (C) Burlion BENOIT
// \author Benoit BURLION
// \brief Unit Testing KATA
// \date 03/2023

#include <stdio.h>
#include <stdlib.h>

#include "lib/paths.h"


int main(void){

    int matrix[N][N];
    init_numeric_order(matrix);
    display_matrix(matrix);

    int my_way[N*N];
    reset_path(my_way);
    
    set_reading_path(matrix, my_way);
    display_path(my_way);

    return EXIT_SUCCESS;
}