#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>
#include "engine.h"
#include "display.h"
#include "keyboard.h"
#include "bibli.h"


#define ASCII_1 49
#define ASCII_6 54

/**
 * @mainpage Guess My Dice
 *
 * @section intro_sec Introduction
 *
 * Guess My Dice is a simple terminal game.
 * The player has to guess the value of a randomly generated dice.
 *
 * @section rules_sec Rules
 *
 * - The dice generates a number between 1 and 6.
 * - The player enters a guess.
 * - The game indicates if the guess is correct.
 *
 * @author TonNom
 */



/*void display_attempt(int attempt, int maxAttempt){
        assert(attempt>=1);
        assert(attempt<=maxAttempt);

        if(attempt == maxAttempt){
                printf("\n[Derniere tentative !] ");
        }else{
                printf("\n[Tentative %d/3] ", attempt);
        }
}
        */

int main(void){
    init_pseudo_random_generator();
        int isNotFinish=1;


        while( isNotFinish ){
                clear_display();
                display_splash_screen();
        display_menu();

        char c = get_choice();
                switch(c){
                        case '1' :      clear_display();        display_rules();        flush_stdin_buffer();   break;
                        case '2' :      clear_display();        play(); break;
                        case 'Q':
                        case 'q': isNotFinish--; break;
                }
                flush_stdin_buffer();
        }
        return EXIT_SUCCESS;
