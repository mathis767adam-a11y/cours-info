/*

fonctions present(adr tab ;tableau [M] de entier,indice:entier)

    i:entier
    i<-0
    trouve:entier
    trouve<--1
    stop:boolean
    stop<-faux

    tantque(i<M et stop=faux)repeter

        si (tab[i]= indice)alors
            trouve<-i
            stop<-vrai
        finsi
        i<-i+1
    fintantque
    retourner trouve
finfonction


--------------------------------------------------------------------



fonctions decroitre(adr tab ;tableau [M] de entier)


    i:entier
    i<-0
    trouve:entier
    trouve<--1

    indice:entier
    indice <--1
    cpt:entier
    cpt<-0

    tantque(i<M-1)repeter

        si(tab[i]>tab[i+1])alors
            cpt<-cpt+1
        sinon 
            cpt<-0
        finsi
        i<-i+1
    fintantque

    si(cpt>0)alors
    indice <-(M-1)-cpt

    retourner indice
finfonctions



-----------------------------------------------



    fonctions pente(adr tab ;tableau [M] de entier)


        i:entier
        i<-0

        nbPente:entier
        nbPente<-0

        tantque(i<M-1)repeter
            cpt<-0

            tantque(i<M-1 et tab[i] > tab[i+1])repeter
                cpt<-cpt+1
                i<-i+1
            fintantque

            si(cpt>0)alors
                nbPente<-nbPente+1
            finsi
            
            i<-i+1
        fintantque
        retourner nbPente
    finfonctions




    ---------------------------------------------------------------------


    fonctions plateau(adr tab ;tableau [M] de entier)




        i:entier
        i<-0

        plusGrandPlateau<-entier
        plusGrandPlateau<-0


        cpt:entier
        cpt<-0

        tantque(i<M-1)repeter
            cpt<-0
            tantque(i<M-1 et tab[i]=tab[i+1])repeter
                si (cpt=0)alors
                    cpt<-cpt+2      //+2 car [2,2,2] il y a 3 fois le 2 et avec tab[i]=tab[i+1] il compte un en moins 
                sinon
                    cpt<-cpt+1
                finsi
                i<-i+1
            fintantque

            si(cpt>plusGrandPlateau)alors 

                plusGrandPlateau<-cpt
            finsi

            i<-i+1
        fintantque

        retourner plusGrandPlateau 
    finfonctions

---------------------------------------------------------------------------------------

    fonctions comptage(adr tab ;tableau [M] de entier, nb:entier):boolean

        i:entier
        i<-0
        trouve:boolean
        trouve <-faux

        tantque(i<M-1 et trouve =false)repeter
            cpt<-0
            tantque(i<M-1 et tab[i]=tab[i+1])repeter
                si (cpt=0)alors
                    cpt<-cpt+2
                sinon
                    cpt<-cpt+1
                finsi
                i<-i+1
            fintantque

            si(cpt>=nb)alors
                trouve<-true
            finsi
            i<-i+1
        fintantque
        retourner trouve
    finfonctions
            
-------------------------------------------------------------------------------

    fonctions comptage(adr tab ;tableau [M] de entier):entier


    i:entier
        i<-0
        
        nbplateau:entier
        nbplateau<-0

        tantque(i<M-1)repeter
            cpt<-0
            tantque(i<M-1 et tab[i]=tab[i+1])repeter 
                si(cpt=0)alors
                    cpt<-cpt+2
                sinon
                    cpt<-cpt+1
                finsi
                i<-i+1
            fintantque

            si(cpt>0)alors    
                nbplateau<-nbplateau+1
            finsi
            i<-i+1
        fintantque
        retourner nbplateau
    finfonctions




    -------------------------------------------------------------
    
public class Ex1 {
    public static int txt(String[] tab) {

        int i = 0;
        String mot;
        int cpt = 0;

        // M = taille du tableau
        int M = tab.length;

        while (i < M) {
            mot = tab[i];
            
            if (mot.length()>3){
                
                if (mot.charAt(mot.length() - 1) == 't'
                        && mot.charAt(mot.length() - 2) == 'x'
                        && mot.charAt(mot.length() - 3) == 't'
                        && mot.charAt(mot.length() -4) == '.'
                        ) {
                    cpt++;
                }
                
            }
            i++;
        }
        return cpt;

    }

        
    

    public static void main(String[] args) {
        String[] ex = {"toto.txt", "toto.java", "lulu.txt", "lulutxt", "txt", ".txt"};
        System.out.println(txt(ex)); // attendu: 2
    }
}


    public class ex1 {
        public static void txt(String[] tab, String s) {


            int i =0;
            boolean yestdeja=false;

            while(i<tab.length && tab[i] != null && yestdeja == false){

                if (tab[i]==s){
                    yestdeja=true;
                }
                i++;
            }

            if(i<tab.length && yestdeja == false){
                tab[i]=s;

            }
        }

        public static void main(String[] args) {

            String[] ex = {"toto", "lulu", "lili", null, null};

            String s="riri";
            int j=0;
            //pour bien voir la distinction entre les 2 tableaux
            // sans modif
            System.out.print("[");
            while(j<ex.length){
                if(j==ex.length-1){
                    System.out.print(ex[j]);
                }else{
                    System.out.print(ex[j]+",");
                }
                j++;
            }
            System.out.println("] et s = "+s);
                
            
            txt(ex,s);

            int i=0;
            // avec la modification
            System.out.print("[");
            while(i<ex.length){
                
                if(i==ex.length-1){
                    System.out.print(ex[i]);
                }else{
                System.out.print(ex[i]+",");
                }
                i++;
            }
            System.out.println("]");
        }
    }

---------------------------------------------------------------



*/
     public class ex1{

    // je laisse ta procédure EXACTEMENT comme tu l’as écrite
    public static void txt(String[] tab, String s){


        int i=0;
        int j=0;
        boolean ok =true;
        int cpt =0;
        String mot;


        while(i<tab.length && tab[i] !=null){
            mot=tab[i];
            j=0;
            ok=true;                        // j ai bloque pendant 1heure car 

            while(j<s.length() && ok==true){
                
                if(s.charAt(j)==mot.charAt(j)){
                    ok=true;
                }else{
                    ok=false;
                }
                j++;

            
            }
            if (mot.length()>4){ // jai mis ceci car si je mets toto1 , il allait dans le deuxieme if et ca mettait false , et si je mettais seuelment le deuxieme if toto n allait pas car <> >4
                if(ok==true &&mot.length()>4 && mot.charAt(j)=='_'){
                    ok=true;
                }else{
                    ok=false;
                }
            }

            if(ok==true){
                cpt++;
                System.out.println(tab[i]);
            }
            i++;

        }
        
        while(i<tab.length){

        
        if(cpt>0){
            tab[i]=s+"_"+(cpt+1);
        }
        i++;
        
        
    }
        
    }
     


    // programme principal (main)
    public static void main(String[] args) {

        String[] t1 = {"toto_1","lulu","lili","toto_2","toto_3",null};
        txt(t1, "toto");
        int i=0;


         System.out.print("[");
            while(i<t1.length){
                
                if(i==t1.length-1){
                    System.out.print(t1[i]);
                }else{
                System.out.print(t1[i]+",");
                }
                i++;
            }
            System.out.println("]");
        }
    }














            


