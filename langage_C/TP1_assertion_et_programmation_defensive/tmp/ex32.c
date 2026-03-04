// \copyright  Copyright (C) 2021-2025 HERS - Bloc 1 / Q2
// \author mathis adam
// \date 31/01/2023

#include <stdio.h>
#include <stdlib.h>
 
#define N 12


//la somme va calculer la somme du tableau jusque endince inclus 
 */
int sumUntil(int tab[], int endIndice){
	int sum = 0;
	if( endIndice >= 0 && endIndice < N ){	
		for(int i=0; i <= endIndice; i++){
			sum += tab[i];
		}
	}else{
		sum = -1;
	}
	return sum;
}


///si result == -1 erreur sinon on montre la somme 
 */
void displayResult(int result, int endIndice){
    if( result != -1){
        printf("somme de tab jusqu'a %d inclus = %d\n", endIndice, result); 
    }else{
        printf("[ERR] La fonction sumUntil() a renvoyee : %d pour le parametre %d \n", result, endIndice); 
    }
}

 
int main(void){
	int tab[N] = {123, 134, 145, 256, 342, 98, 176, 284, 234, 345, 132, 488};
    int endIndice = 3;

    int result = sumUntil(tab, endIndice);
    displayResult( result, endIndice);

    endIndice = 12;
    result = sumUntil(tab, endIndice);
    displayResult( result, endIndice);
 
	printf("fin du programme \n");
	return EXIT_SUCCESS;
}
