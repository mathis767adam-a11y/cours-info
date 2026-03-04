#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include "engine.h"
#include "display.h"
#include "keyboard.h"


#define MAX_ATTEMPT 3
#define MIN_DICE 1
#define MAX_DICE 6


void init_pseudo_random_generator(){
        srand(time(NULL));
}


/** \fn play()
 *  \brief : Launch a party.
 */
void play(){
        int isWin = 0;
        int attempt = 1;
        int dice = rand() % MAX_DICE + MIN_DICE;
        printf("Le de a ete lance, c'est maintenant a vous de deviner sa valeur ...\n");
        flush_stdin_buffer();

        while( !isWin && attempt <= MAX_ATTEMPT ){
                display_attempt(attempt,MAX_ATTEMPT);
                int answer = get_number_between(MIN_DICE, MAX_DICE);
                if(answer == dice){
                        isWin = 1;
                }else{
                        attempt++;
                        printf("Oops ... mauvaise reponse ...\n");
                }
        }

        if( isWin ){
                printf("Bravo, c'est juste en %d tentative", attempt--);
                if(attempt != 1)
                        printf("s");
                printf(" ;-)\n");
        }else{
                printf("Vous avez perdu, il fallait trouver %d :-/\n", dice);
        }
}
