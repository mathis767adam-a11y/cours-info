#include<stdio.h>
#include <stdlib.h>
#include "display.h"
#include <assert.h>

void clear_display(){
        system("@cls||clear");
}





void display_splash_screen(){
                printf("NOMBRE MYSTERE\n");
                printf("  +------+\n");
                printf("  | *  * |\n");
                printf("  | *  * |\n");
                printf("  | *  * |\n"); 
                printf("  +------+\n");
}

void display_menu(){
                printf("\n\tMENU\n");
                printf("1 - Regles du jeu\n");
                printf("2 - Nouvelle partie\n");
                printf("q - Quitter\n");
                printf("Votre choix : ");

}

void display_rules(){
        printf("\nRegles du jeu :\n");
        printf("\tVous devez deviner la valeur du tirage du de,\n");
        printf("\tmais vous n'avez droit qu'a 3 tentatives.\n\n");
        printf("Appuyer sur une touche pour revenir au menu\n");
}


void display_attempt(int attempt, int maxAttempt){
        assert(attempt>=1);
        assert(attempt<=maxAttempt);

        if(attempt == maxAttempt){
                printf("\n[Derniere tentative !] ");
        }else{
                printf("\n[Tentative %d/3] ", attempt);
        }
}