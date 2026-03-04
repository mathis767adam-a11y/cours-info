#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
int main(void){
/*int i = 5 ;
int* ptr_1 = &i ;
printf("Le contenu de la variable pointée par ptr_1 est %d\n",*ptr_1);
printf("L'adresse contenue dans ptr_1 est %p \n", ptr_1);
printf("L'adresse de la variable i est %p \n",&i);
printf("L'adresse de la variable ptr_1 est %p\n",&ptr_1);
}*/


/*int * ptr_1 = malloc(4) ;
assert( ptr_1 != NULL);
*ptr_1 = 5 ;
printf("Le contenu de la variable pointée par ptr_1 est %d\n",*ptr_1);
printf ("L'adresse contenue dans ptr_1 est %p\n",ptr_1);
printf("L'adresse de la variable ptr_1 est %p\n", &ptr_1);
free(ptr_1);
ptr_1 = NULL;
}

char *x = malloc(1) ;
assert( x != NULL) ;
char *y = malloc(1) ;
if( y == NULL ){
 printf("Error : could not allocate heap memory.\n") ;
 exit(-1) ;
}
*x = 2 ;
*y = 3 ;
// Premier affichage :
printf("x: %p %p %d\n", &x, x, *x ) ;
printf("y: %p %p %d\n", &y, y, *y ) ;
char* tmp = x ;
x = y ;
y = tmp ;
// Deuxième affichage :
printf("x: %p %p %d\n", &x, x, *x ) ;
printf("y: %p %p %d\n", &y, y, *y ) ;
free(x) ;
x = NULL ;
free(y) ;
y= NULL ;
tmp = NULL
}*/



int * ptr_1 = malloc(4) ;
if( ptr_1 == NULL ){
 printf("Error : could not allocate heap memory.\n") ;
 exit(-1) ;
}
*ptr_1 = 5 ;
int * ptr_2 = ptr_1 ;
*ptr_2 = 6 ;
printf("La valeur pointée par ptr_1 est %d\n",*ptr_1);
printf ("L'adresse contenue dans ptr_1 est %p\n",ptr_1);
printf("L'adresse de la variable ptr_1 est %p\n", &ptr_1);
printf("La valeur pointée par ptr_2 est %d\n",*ptr_2);
printf ("L'adresse contenue dans ptr_2 est %p\n",ptr_2 );
printf("L'adresse de la variable ptr_2 est %p\n",&ptr_2 );
free(ptr_1);
ptr_1 = NULL ;
// free(ptr_2) ; ???
// prt_2 = NULL ; ???
}

/*int * ptr_1 = malloc(4) ;
 if( ptr_1 == NULL ){
 printf("Error : could not allocate heap memory.\n") ;
exit(-1) ;
 }
 *ptr_1 = 5 ;
 int * ptr_2 = malloc(4) ;
 if( ptr_2 == NULL ){
 printf("Error : could not allocate heap memory.\n") ;
exit(-1) ;
 }
 *ptr_2 = *ptr_1 ;
 printf("La valeur pointée par ptr_1 est %%d\n",*ptr_1);
 printf ("L'adresse contenue dans ptr_1 est %p\n",ptr_1 );
 printf("L'adresse de la variable ptr_1 est %p\n",&ptr_1);
 printf("La valeur pointée par ptr_2 est %d\n",*ptr_2 );
 printf ("L'adresse contenue dans ptr_2 est %p \n",ptr_2 );
 printf("L'adresse de la variable ptr_2 est %p \n",&ptr_2);
 free(ptr_1);
 ptr_1 = NULL ;
 free(ptr_2);
 ptr_2 = NULL ;
}*/