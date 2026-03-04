import java.util.Scanner;


public class AvecStringBuffer{

	/* précondition : b initialisé
	   postcondition : b est modifié, on lui a enlevé tous ses 'u' et 'o' (uniquement minuscules)
	*/  
    
	public static void enleverOU(StringBuffer b){
		
        for(int i=0;i<b.length();i++){

            if (b.charAt(i)=='u' || b.charAt(i)=='o'){
                b.delete(i);
                i--;
            
            }


        }
        for(int i=0;i<b.length();i++){
            System.out.println(b.charAt(i));

	}
	
	/*
	* précondition : b initialisé
	* postcondition :  b est changé et correspond au renversement du b initial (b_0) 
	*/
	public static void renverser(StringBuffer b){
		for(int i=b.length()-1;i>=0;i--){
            System.out.print(b.charAt(i));
        }
	}

       public static void main(String[]args){
            Scanner sc = new Scanner(System.in);
            System.out.println("quelle est votre mot");
            String mot =sc.nextLine();
            StringBuffer motBuffer = new StringBuffer(mot);


            enleverOU(motBuffer);
            renverser(motBuffer);


}
}