#include<stdio.h>
#include<stdio.h>
#include"keyboard.h"

void flush_stdin_buffer(){
    int c = -1;
        do{
                c = getchar();
        }while(c != '\n' && c != EOF);
}


char is_number_between(int number, int min, int max){
    return ( number >= min && number <= max );
}


int get_number_between(int min, int max){
        int isNotValidEntry = 1;
        int entry = -1;
        while( isNotValidEntry ){
                printf("Quelle est la valeur du de ? \n");
                scanf("%d", &entry);
                if( is_number_between(entry, min, max) ){
                        isNotValidEntry--;
                }else{
                        printf("Entrez une valeur entre 1 et 6 .\n");
                }
                flush_stdin_buffer();
        }
        return entry;
}


char get_choice(){
    char choice;
    scanf("%c", &choice);
        return choice;
}