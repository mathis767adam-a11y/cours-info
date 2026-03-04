import java.util.Scanner;


public class AvecStringBuffer{

	/* précondition : b initialisé
	   postcondition : b est modifié, on lui a enlevé tous ses 'u' et 'o' (uniquement minuscules)
	*/  
    
	public static void enleverOU(StringBuffer b){
		
        for(int i=0;i<b.length();i++){

            if (b.charAt(i)=='u' || b.charAt(i)=='o'){
                b.deleteCharAt(i);
                i--;
            
            }


        }
        for(int i=0;i<b.length();i++){
            System.out.println(b.charAt(i));

	}
    }
	
	/*
	* précondition : b initialisé
	* postcondition :  b est changé et correspond au renversement du b initial (b_0) 
	*/
	public static void renverser(StringBuffer b){
        int i=0;
        int j=b.length()-1;
        while(i<j){
            char tmp= b.charAt(i);
            b.setCharAt(i,b.charAt(j));
            b.setCharAt(j,tmp);
            i++;
            j--;

        }
	}

       public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quelle est votre mot");
            String mot =sc.nextLine();
            StringBuffer motBuffer = new StringBuffer(mot);


            enleverOU(motBuffer);
            renverser(motBuffer);
            System.out.println(motBuffer);


}
}