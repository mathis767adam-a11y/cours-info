import java.util.Scanner;
  public class ex1{
  
  public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        int [] tab={9,5,10,6,2};
        int [] tab2 ={1,7,3,8,9,2};

        int nombre = difference(tab,tab2);
        System.out.println("il y a "+nombre);
  }

        public static int difference(int [] tab ,int []tab2){

            int i=0;
            int k=0;
            int cpt=0;
            int trouve =-1;

            while(i<tab.length){
                k=0;
                trouve=-1;
                while(k<tab2.length){
                    if (tab[i]==tab2[k]){
                        trouve =1;

                    }
                    k++;
                }

                if (trouve==-1){
                    cpt++;
                }
                i++;
            }
            return cpt;
        
        }
    }

        
