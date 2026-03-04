

class Personnage{
    int vie;
    char etat;
    String nom;


    Personnage(String nom){

        this.nom=nom;
        this.etat ='P';
        this.vie =3;
    }

    int getVie(){
        return vie;
    }
    String getNom(){
        return nom;
    }

    char toucherItem(char item){
        if(item =='F'){
            return "Fire Flower"
        }else if (item =='L'){
            return "Leaf";
        }else if(item=='M'){
            return "Mushroom"
        }else if (item == 'E'){
            return "Enemy"
        }else if (item =='1'){
            return "1 up"
        }
    }

    char etat(char item){
        
        if(item =='P'){
            etat = 'P';
        }else if (item =='G'){
            etat = 'G';
        }else if(item=='F'){
            etat='F'
        }else if (item == 'R'){
            etat='R'
        }else if (item =='M'){
            etat='M'
        }else if (item =='E'|| item =='1'){
            vie -=1;
        }
    }

    public String toString(){
        return nom.Personnage  + "est dans l'etat " +vie.Personnage+ " et a "+getVie()+"vies";

    }

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);

        System.out.println("quelle est votre personnage ");
        String nom =sc.nextLine();
        
        Personnage monPersonnage = new Personnage(nom);


        do{
            System.out.println("Qu'elle item souhaitez vous toucher");
            char c = sc.next().charAt(0);

        System.out.println(monPersonnage);

        }while(monPersonnage.vie!=0 || c  == 'q');
    }
}
