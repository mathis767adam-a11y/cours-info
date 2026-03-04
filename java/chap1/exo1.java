import java.util.Scanner;
    public class exo1{


        public static int occurence(String S, char c){
            char tab[]=S.toCharArray();

            int i =0;
            int occ=0;

            while(i<tab.length){
            
                if (tab[i]==c){
                    occ++;
                }
                i++;
            
            }
            return occ;


        }



        public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quelle est votre phrase ou mot");
            String s=sc.nextLine();

            char c ='c';
            int nombre = occurence(s,c);
            

            System.out.println("il y a "+nombre+" occurence du caractere "+c);
        }
    }
