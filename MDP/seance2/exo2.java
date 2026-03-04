import java.util.Scanner;
  public class exo2{
  
  public static void main(String[] args){
        Scanner sc = new Scanner(System.in);


        int [] tab={1,2,3,7,8,9};
        int [] tab2 ={1,2,3,7,8};

        int nombre = ifference(tab,tab2);
        System.out.println("il y a "+nombre);



  }







        

        public static int ifference(int [] tab ,int []tab2){

            int i=0;
            int k=0;
            int cpt=0;
            

            while(i<tab.length && k< tab2.length){
                if (tab[i]>tab2[k]){
                        k++;
                }else if (tab[i]<tab2[k]){
                    i++;
                }else if (tab[i] ==tab2[k]){
                    cpt++;
                    i++;
                    k++;
                }

            }
            return tab.length-cpt;
        }
  }
