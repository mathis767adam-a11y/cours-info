import java.util.Scanner;
    public class exo2{


        public static boolean valide(String S){
            char tab[]=S.toCharArray();
            
            int i=0;
            int j=tab.length-1;
            boolean ok=true;
            while(i<j && ok==true){
                if (tab[i]!=tab[j]){
                    ok=false;
                }
                i++;
                j--;
            }
            return ok;

        }

        public static boolean lettre(String S){

            char tab[]=S.toCharArray();            
            int i=0;
            boolean ok=true;

            while(i<tab.length && ok==true){
                if ((tab[i]>='a'&&tab[i]<='z') || (tab[i]>='A'&&tab[i]<='Z')){
                    ok=true;
                }else{
                    ok=false;
                }
                i++;
            }
        
            return ok;

        }
        public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quels est votre mot");
            String s=sc.nextLine();
            boolean ok =false;
            boolean cara=false;

            ok=valide(s);
            cara=lettre(s);
            if (ok==true && cara==true){
                System.out.println(s+" est un palindrome et contient que des lettres de a à z et ou des");
            }else{
                System.out.println(s+" n est pas un palindrome");
            }
        }
    }