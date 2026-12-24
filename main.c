#include <stdio.h>
#include "operations.h"

/* Ignore le reste de la ligne saisie */
static void vider_tampon(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

int main(void)
{
    int choix, lus;
    double a, b, resultat;

    while (1) {
        printf("\n=== Calculatrice ===\n");
        printf("1. Addition\n2. Soustraction\n");
        printf("3. Multiplication\n4. Division\n0. Quitter\n");
        printf("Votre choix : ");

        lus = scanf("%d", &choix);
        if (lus == EOF)
            break;
        vider_tampon();

        if (lus != 1 || choix < 0 || choix > 4) {
            printf("Choix invalide.\n");
            continue;
        }
        if (choix == 0)
            break;

        printf("Entrez deux nombres : ");
        lus = scanf("%lf %lf", &a, &b);
        if (lus == EOF)
            break;
        vider_tampon();

        if (lus != 2) {
            printf("Saisie invalide.\n");
            continue;
        }
        if (choix == 4 && b == 0) {
            printf("Erreur : division par zero.\n");
            continue;
        }

        switch (choix) {
        case 1:  resultat = addition(a, b);       break;
        case 2:  resultat = soustraction(a, b);   break;
        case 3:  resultat = multiplication(a, b); break;
        default: resultat = division(a, b);       break;
        }
        printf("Resultat : %.2f\n", resultat);
    }

    printf("Au revoir !\n");
    return 0;
}
