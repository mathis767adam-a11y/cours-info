/*Def - Assertion :
Une assertion est une expression qui doit être évaluée à vrai. Si cette évaluation échoue, elle peut mettre fin à
l'exécution du programme, ou bien lancer une exception. Elles permettent aux programmeurs de démasquer au
plus vite des hypothèses ou présomptions erronées (ou devenues erronées suite à une modification de code).
Conseil : Les assertions servent essenti*/

/*Conseil : Les assertions servent essentiellement dans la phase de développement à débusquer les erreurs de
programmation oubliées dans le code.*/


/*Def - Programmation défensive :
Méthodologie de programmation dans laquelle le programmeur admet qu'il peut se glisser dans le code source
(quel qu'en soit l'auteur) des erreurs de programmation non détectées ou des inconsistances. Elle consiste (entre
autres) à ajouter du code vérifiant systématiquement l'état du système ainsi que la valeur des arguments des
fonctions et s'assurant que le changement d'état est consistant.*/


/*#include <stdio.h>
#include <stdlib.h>
#include <assert.h> // Requis pour utiliser les assertions
#define N 12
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
 printf("somme de tab = %d\n", sumUntil(tab, 12) ); //possible de 0 a 11 mais la 12 
 printf("fin du programme \n");
 return EXIT_SUCCESS;
}
 */

// gcc refait.c -o refait
// ./refait


// gcc -DNDEBUG refait.c
// ./a.out




// on devrait utiliser des assertions pour verifier des donnees pour etre sur quelle soit conforme aux hypotheses du programmeur
//au regle avant de passer a la suite , on doit les utiliser dans une phase de devellopement et de test



//x - Ne devraient pas être mise en production dans les programmes critiques
//  (ex : calculateur ABS, pacemacker ...), car elle peuvent provoquer un arrêt 
// brutal du programme (Abandon), ce qui est rarement souhaitable




// L'option de compilation : -DNDEBUG à pour effet d'ignorer les assertions. L'exécutable produit ne contient





#include <stdio.h>
#include <stdlib.h>
#define N 12
int sumUntil(int tab[], int endIndice){
 int sum = 0;
 // Nous vérifions le paramètre avant de l'utiliser !
 if( endIndice >= 0 && endIndice < N ){
 for(int i=0; i <= endIndice; i++){
 sum += tab[i];
 }
 }else{
 sum = -1; // code d'erreur.
 }
 return sum;
}

int main(void){
 int tab[N] = {123, 134, 145, 256, 342, 98, 176, 284, 234, 345, 132, 488};
 printf("somme de tab = %d\n", sumUntil(tab, 3) );
 // appel avec endIndice >= N
 printf("somme de tab = %d\n", sumUntil(tab, 12) ); //possible de 0 a 11 mais la 12 
 printf("fin du programme \n");
 return EXIT_SUCCESS;
}

/*#include <stdio.h>
#include <stdlib.h>
 
#define N 12
 
int sumUntil(int tab[], int endIndice){
	int sum = 0;
	if( endIndice >= 0 && endIndice < N ){	
		for(int i=0; i <= endIndice; i++){
			sum += tab[i];
		}
	}else{
		sum = -1;  // code d'erreur.
	}
	return sum;
}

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
*/