


class time{
    int heure ;
    int minute;

    time(int heure , int seconde){
        this.heure=heure;
        this.minute=minute;
    }


    public String toString(){
        return "il y a "+time.heure+":"+time.minute;
    }

    public String changetime(int minute){
        int tempsTotal = (this.heure*24)+this.minute+minute;
        int heure = tempsTotal/60;
        int minutes =tempsTotal%60;
        return heure+":"+minute;
    }


    public String changetime(int minute){


    int heure = this.heure +1;

    if (heure ==24){
        heure =0;
        
    }
    return heure+ ":"+ this.minutes;
    }


    public int enmin(int heure, int minute){

        int minute=(this.heure*60+this.minute)-(heure*60+minute);
        return minute;
    }

    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
         System.out.println("quelle est votre heure");
         int heure =sc.nextInt();

         System.out.println("quelle est votre minute");
         int minute =sc.nextInt();

         time temps =new time (heure,minute);





}