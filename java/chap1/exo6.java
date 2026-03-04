import java.util.Scanner;
    public class exo6{

        public static String retire(String s){
            StringBuffer ret = new StringBuffer(s);

            int i=0;
            String nv ="";

            while(i<s.length()){
                if ((ret.charAt(i)=='a')
                || (ret.charAt(i)=='e')
                || (ret.charAt(i)=='i')
                || (ret.charAt(i)=='o')
                || (ret.charAt(i)=='u')
                || (ret.charAt(i)=='y')){
                    ret.setCharAt(i,'u');
                  
                    
                }
                i++;


            }
            return ret.toString();
        }


        public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quels est votre phrase");
            String s =sc.nextLine();
            String nv = retire(s);
            System.out.println(nv);
        }
    }


