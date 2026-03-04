#include "CUnit/Basic.h"
#include "adder.c"

void dummy_test() {
    CU_ASSERT_EQUAL(1,1);
}


 void add_2numbers_test() {
    CU_ASSERT_EQUAL(add_2numbers(0, 0), 0);
    CU_ASSERT_EQUAL(add_2numbers(2, 14), 16);
    CU_ASSERT_EQUAL(add_2numbers(-1 ,6), 5);
 }

int main(void){
    // Initialisation du registre de tests
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    // Mode : verbose (verbeux = détaillé)
    CU_basic_set_mode(CU_BRM_VERBOSE);

    // Création d’une suite dans le registre
    CU_pSuite pSuite = NULL;
    pSuite = CU_add_suite("add_2numbers_test_suite", 0, 0);

    // Quitte et vide le registre si la suite n’a pas été créée
    if ( pSuite == NULL ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    // Ajoute le test à notre suite
    if (NULL == CU_add_test(pSuite, "dummy_test", dummy_test)) {
        // Quitte et vide le registre si le test n’a pas été ajouté à la suite
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_run_tests();
    return CU_get_error();
}