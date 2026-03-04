import java.util.Scanner;
  public class Date{
  
  public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        System.out.println("Quels est votre jour");
        int jour=sc.nextInt();
        System.out.println("Quels est votre mois");
        int mois=sc.nextInt();
        System.out.println("Quels est votre annee");
        int annee=sc.nextInt();

        Date D1 = new Date(jour,mois,annee);
        
        System.out.println("Quels est votre jour");
        int jour2=sc.nextInt();
        System.out.println("Quels est votre mois");
        int mois2=sc.nextInt();
        System.out.println("Quels est votre annee");
        int annee2=sc.nextInt();

        Date D2 = new Date(jour2,mois2,annee2);

        if(D1.compareTo(D2)>0){
            System.out.println("la premiere date est plus grande");
        }else if (D1.compareTo(D2)<0){
            System.out.println("la deuxieme date est plus grande");

        }else{
            System.out.println("les dates sont egaux");
        }
    }
}
