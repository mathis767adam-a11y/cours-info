#include "CUnit/Basic.h"


#include "../src/lib/paths.h"
#include "../src/lib/paths.c"


void dummy_test() {
    CU_ASSERT_EQUAL(1, 1);
}

void set_reading_path_test(){
    int matrix[N][N];

    init_numeric_order(matrix);

    int my_way[N*N];
    reset_path(my_way);

    int expected_path[N*N];
    set_reading_path(matrix,expected_path);

    set_reading_path(matrix,my_way);
    int i=0;
    //my_way[1]=-1;

        while(i<N*N){
            CU_ASSERT_EQUAL(my_way[i],expected_path[i]);
            i++;
            
        }


}
void set_invert_reading_path_test(){
    int i=0;
    int matrix[N][N];
    init_numeric_order(matrix);
    int path[N*N];
    int expected[N*N];
    while(i<N*N-1){
        cpt++;
        expected[i]=N*N-i;
        i++;
    }
   
    set_invert_reading_path(matrix,path);

    while(i<N*N){
            CU_ASSERT_EQUAL(path[i],expected[i]);
            i++;
            
        }
}


void set_even_and_odd_path_test(){
    int matrix [N][N];
    init_numeric_order(matrix);
    int path[N*N];
    set_even_and_odd_path(matrix,path);
    int expected[N*N];
    int i=-1;
    int j=0;
    while(i!=N*N-1){

        expected[j]= i+=2;

        if (i==N*N){
            i=0;

        }
        j++;

    }
    int i=0;
    while(i<N*N){
            CU_ASSERT_EQUAL(path[i],expected[i]);
            i++;
            
        }
}




int main(void) {
    // Initialisation du registre de tests
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    // Mode : verbose (verbeux = détaillé)
    CU_basic_set_mode(CU_BRM_VERBOSE);

    // Création d’une suite dans le registre
    CU_pSuite pSuite = NULL;
    pSuite = CU_add_suite("add_2numbers_test_suite", 0, 0);

    // Quitte et vide le registre si la suite n’a pas été créée
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    // Ajoute le test à notre suite
    if (NULL == CU_add_test(pSuite, "dummy_test", dummy_test)
    
    || NULL == CU_add_test(pSuite, "set_reading_path_test", set_reading_path_test)

    || NULL == CU_add_test(pSuite, "set_invert_reading_path_test", set_invert_reading_path_test)
    || NULL == CU_add_test(pSuite,"set_even_and_odd_path_test", set_even_and_odd_path_test)){
        // Quitte et vide le registre si le test n’a pas été ajouté à la suite
        CU_cleanup_registry();
        return CU_get_error();
    }

   
    
    

    CU_basic_run_tests();
    return CU_get_error();
}