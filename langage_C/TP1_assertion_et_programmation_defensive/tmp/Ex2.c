#include <stdio.h>
#include <stdlib.h>
#include <assert.h> // Requis pour utiliser les assertions
//lauteur est mathis
#define N 12
// cette fonction prend en parametre un tableau et un fin dindice er renvoie la somme 
int sumUntil(int tab[], int endIndice){
 // Traduction de la spécification en assertions :
 assert( endIndice >= 0 );
 assert( endIndice < N );
 int sum = 0;
 for(int i=0; i <= endIndice; i++){
 sum += tab[i];
 }
 return sum;
}


int main(void){
 int tab[N] = {123, 134, 145, 256, 342, 98, 176, 284, 234, 345, 132, 488};
 printf("somme de tab = %d\n", sumUntil(tab, 3) );
 // appel avec endIndice >= N
 printf("somme de tab = %d\n", sumUntil(tab, 11) );
 printf("fin du programme \n");
 return EXIT_SUCCESS;
} 