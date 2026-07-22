#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
void initialisationGrille(int tab [9][9] ){

    tab[0][3]=8;
    tab[0][7]=5;
    tab[0][8]=7;
    tab[1][1]=1;
    tab[1][4]=4;
    tab[1][5]=5;
    tab[2][0]=7;
    tab[2][4]=9;
    tab[2][7]=2;
    tab[2][8]=8;
    tab[3][1]=6;
    tab[3][5]=8;
    tab[3][6]=4;
    tab[3][8]=5;
    tab[4][0]=1;
    tab[4][1]=8;
    tab[4][5]=5;
    tab[5][0]=3;
    tab[5][1]=7;
    tab[5][4]=6;
    tab[5][8]=8;
    tab[6][3]=9;
    tab[6][6]=6;
    tab[7][2]=9;
    tab[7][7]=3;
    tab[8][3]=6;
    tab[8][6]=5;
    tab[8][7]=4;

    for(int i =0; i<9;i++){
        int j =0;
        for(j=0;j<9;j++){

            if(tab[i][j]>=0 && tab[i][j]<=9){
            }else{
                tab[i][j]=0;
            }
        }
    }

}



    void presentationGrille(int tab [9][9]){
        
        printf("\n");
        printf("SUDOKU\n");
        for(int i =0;i<9;i++){
            if(i%3==0){
                printf("|--------------------------------------------------------|\n");
            }
            int j =0;
            for(int j =0;j<9;j++){
                
                if(j%3==0){
                    printf("|");
                }
                if(tab[i][j]>=1 && tab[i][j]<=9){
                    printf("\033[32m%d\033[0m", tab[i][j]);
                }else{
                printf("%d",tab[i][j]);
                }
                printf("     ");
            }
            printf("|");
            printf("\n\n");
            
        }
        printf("|--------------------------------------------------------|");
        printf("\n");
    }


    bool saisiChoix(int ligne , int colo){
        
        bool ok=false;
        if((ligne >=1 && ligne<=9) && (colo >=1 && colo<=9) ){
                ok=true;
        }
        return ok;

    }

    bool verifLigne(int tab [9][9],int ligne,int choix){
        bool fini =false;
        for(int i =0 ;i<9&&fini==false;i++){
            if(tab[ligne][i]==choix){
                printf("Desole deja present");
                fini=true;
            }

        }
        if(fini==false){
            printf("c est libre");
        }
        return fini;

    }

int main (void){

    int tab[9][9];
    initialisationGrille(tab);
    presentationGrille(tab);
   }

