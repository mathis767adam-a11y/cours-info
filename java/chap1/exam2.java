import java.util.Scanner;
    public class exam2{


        //precondition

        /*le tableau src est initialise avec un message 
        le tableau dest est vide
        
            postcondition

            le tableau src est copier dans le tableau dest tant que le tableau dest n est pas rempli

        */

        public static void copier(char[]src,char dest[]){

                int i =0;
                int j=0;

                while(i<dest.length && j< src.length){

                    dest[i]=src[j];

                    if (j==src.length-1 && i <dest.length){
                        j=-1; // -1 car avec le j++ en dessous on va tomber a 0 pour afficher le T sinon le T ne serait jamais afficher 

                    }
                    i++;
                    j++;
                }


        }



        public static void main(String[]args){
            Scanner sc = new Scanner(System.in);


            char [] dest =new char [13];
            char []src ={'t','o','m','y'};


            copier(src,dest);
            
            int i=0;

            while(i<dest.length){
                System.out.print(dest[i]);
                i++;           
                 }
        }
    }