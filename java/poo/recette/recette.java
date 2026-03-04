


class plat{
    String nom;
    double masse;
    double kcal;


    class(String nom,double masse,double kcal){
        this.nom=nom;
        this.masse=masse;
        this.kcal=kcal;
    }


    public String toString(){
        return  "voici le plat" +nom.plat+" qui a une masse de "+ masse.plat+" et "+ kcal.plat+"et le nombre de kcal"+ calculerNbKcalTotal();
    }
    
    int calculerNbKcalTotal(){

        int total = kcal/masse;
        return total;
    }

}

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

         

        int i=0;
        while(i<plats.length(){
            System.out.println("quelle est votre plat");
            String plat = sc.nextLine();

            System.out.println("la masse");
            double masse= sc.nextLine();

            System.out.println("kcal");
            double  kcal= sc.nextLine();
            plats[i] = new plat(plat,masse,kcal);
            i++;
        }

        while(i<plat.length){
                System.out.println(plats[i]);
                i++;
        }
