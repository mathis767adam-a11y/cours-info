public class essai{

    // fonctions comptage(adr tab ; tableau [M] de entier, nb:entier):boolean
    public static boolean comptage(int[] tab, int nb) {
        int M = tab.length;

        int i = 0;
        boolean trouve = false;

        while (i < M - 1 && trouve == false) {
            int cpt = 0;

            while (i < M - 1 && tab[i] == tab[i + 1]) {
                cpt = cpt + 1;
                i = i + 1;
            }

            if (cpt + 1 >= nb) {
                trouve = true;
            }

            i = i + 1;
        }

        return trouve;
    }

    // Exemple d'utilisation
    public static void main(String[] args) {
        int[] tab = {2, 2,2,5, 5, 7, 7, 1};
        int nb = 3;

        boolean res = comptage(tab, nb);
        System.out.println(res);
    }
}