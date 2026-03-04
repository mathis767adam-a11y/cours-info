import java.util.Scanner;
    public class exo5{


        public static void retire(String s){
            StringBuffer retire = new StringBuffer(s);
            int i=0;

            while(i<retire.length()){
                if((retire.charAt(i)=='o' )||(retire.charAt(i)=='u')){
                    retire.deleteCharAt(i);
                    i--;
                }
                i++;
            }
            i=0;
            while(i<retire.length()){
                System.out.print(retire.charAt(i));
                i++;

        }
        }

            public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quels est votre phrase");
            String s=sc.nextLine();
        

            retire(s);
        

        }
    }
            