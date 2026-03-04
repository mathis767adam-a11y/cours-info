#include<stdio.h>
#include<stdlib.h>
#include"essai.h"

int main(void){
for(int i=0;i<=14;i++){
    int r=add2numbers(2,i);
    int R=multiply(2,i);
        printf("%d\n",r);
        printf("------");
        printf("%d\n",R);
        
}
        return EXIT_SUCCESS;
}