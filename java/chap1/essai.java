public class essai{

    /**
     * Reprend exactement l'idée de ton pseudo-code :
     * - parcourt le tableau
     * - compte la longueur de la dernière “suite décroissante consécutive” (tab[i] > tab[i+1])
     * - si cpt > 0, renvoie (M-1) - cpt, sinon renvoie -1
     */
    public static int decroitre(int[] tab) {
        int M = tab.length;

        int i = 0;
        int trouve = -1;   // (présent dans ton pseudo-code, mais pas utilisé ensuite)
        int indice = -1;
        int cpt = 0;

        while (i < M - 1) {
            if (tab[i] > tab[i + 1]) {
                cpt = cpt + 1;
            } else {
                cpt = 0;
            }
            i = i + 1;
        }

        if (cpt > 0) {
            indice = (M - 1) - cpt;
        }

        return indice;
    }

    // Petit programme de test
    public static void main(String[] args) {
        int[] tab1 = { 1, 3, 5, 4, 3, 2 };     // décroît à partir de 5 -> index 2
        /*int[] tab2 = { 1, 2, 3, 4, 5, 6 };     // jamais décroissant -> -1
        int[] tab3 = { 9, 8, 7, 6 };           // décroît dès le début -> index 0
        int[] tab4 = { 1 }; */                  // M=1 -> boucle vide -> -1

        System.out.println(decroitre(tab1)); // 2
       
    }
}