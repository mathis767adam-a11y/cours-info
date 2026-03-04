class Date{
    int jour;
    int mois;
    int annee;


    Date(int jour,int mois,int annee){

        this.jour=jour;
        this.mois=mois;
        this.annee=annee;

    }

    public String toString(){
        return this.jour+"/"+this.mois+"/"+this.annee;
    }


    public int compareTo(Date prod){
        if (this.annee>prod.annee){
            return 1;
        }else if (this.annee<prod.annee){
            return -1;
        }else{
            if(this.mois>prod.mois){
                return 1;
            }else if(this.mois<prod.mois){
                        return -1;
            }else{
                if(this.jour>prod.jour){
                    return 1;
                }else if (this.jour<prod.jour){
                    return -1;
                }else{
                    return 0;
                }
            }
        }
    }

}
