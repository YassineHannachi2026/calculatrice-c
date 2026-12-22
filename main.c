#include <stdio.h>
// === Zone NADEURR (addition et soustraction) ===
// === Zone jiji (multiplication et division) ===
int main()
{
    float a, b;
    int choix;
    printf("=== Calculatrice Simple ===\n");
    printf("1. Addition (+)\n");
    printf("2. Soustraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("Votre choix (1-4) : ");
    scanf("%d", &choix);
    if (choix < 1 || choix > 4)
    {
        printf("Choix invalide.\n");
        return 0;
    }
    printf("Entrez le premier nombre : ");
    scanf("%f", &a);
    printf("Entrez le deuxieme nombre : ");
    scanf("%f", &b);
    switch (choix)
    {
    case 1:
        printf("Operation addition en cours d'ajout...\n");
        break;
    case 2:
        printf("Operation soustraction en cours d'ajout...\n");
        break;
    case 3:
        printf("Operation multiplication en cours d'ajout...\n");
        break;
    case 4:
        printf("Operation division en cours d'ajout...\n");
        break;
    }
    return 0;
}
