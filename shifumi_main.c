#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

const char *joueur() {
    static char rep[10];
    printf("Choisir entre Pierre, Feuille ou Ciseaux (P,F,C) :\n");
    scanf("%s",rep);
    if (strcmp(rep, "P") == 0 || strcmp(rep, "F") == 0 || strcmp(rep, "C") == 0) {
        return rep;
    } else {
        printf("Le choix n'existe pas. Reessayez.\n");
        return joueur();
    }
}

const char *machine(const char *choix[3]) {
    int min=0; int max=2;
    int choix_machine = min + rand()%(max-min+1);
    return choix[choix_machine];
}

int resultat(const char *choix_machine, const char *choix_joueur) {
    printf("\n--- Resultat ---\n");
    printf("Machine : %s | Vous : %s\n", choix_machine, choix_joueur);

    if (strcmp(choix_joueur, choix_machine) == 0) {
        printf("Egalite ! \n");
        return 0;
    }
    else if (strcmp(choix_joueur, "P") == 0 && strcmp(choix_machine, "C") == 0 ||
        strcmp(choix_joueur,"F") == 0 && strcmp(choix_machine,"P") == 0 ||
        strcmp(choix_joueur,"C") == 0 && strcmp(choix_machine,"F") == 0) {
        printf("Vous avez gagnez !!!\n ");
        return 1;
    }
    else {
        printf("Vous avez perdu ! \n");
        return 2;
    }
}

int main(void) {
    srand(time(NULL));
    const char *choix[3]={"P","F","C"};
    const char *j = joueur();
    int score_machine = 0;
    int score_joueur = 0;

    while (score_joueur <3 && score_machine <3){
        const char *m = machine(choix);
        int res = resultat(m,joueur());
        res;
        if (res == 1) {
            score_joueur++;
        }
        if (res == 2) {
            score_machine++;
        }
        printf("Score -> Vous : %d | Machine : %d\n", score_joueur, score_machine);
    }
    printf("\n=== FIN DE PARTIE ===\n");
    if (score_joueur == 3) {
        printf("Bravo, vous avez gagne la partie !\n");
    } else {
        printf("Dommage, la machine a gagne la partie !\n");
    }
    return 0;
}
