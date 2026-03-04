import java.util.Scanner;
    public class exo3{


        public static void retourner(String s){
            char tab[]=s.toCharArray();
            int i=0;

            for(i=tab.length-1;i>=0;i--){
                System.out.print(tab[i]);
            }

        }

        public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quels est votre phrase");
            String s=sc.nextLine();
            char tab[]=s.toCharArray();

            retourner(s);

        }
    }