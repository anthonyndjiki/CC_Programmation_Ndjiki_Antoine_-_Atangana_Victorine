/*
 * Nom      : NDJIKI Antoine
 * Filiere  : GSI I - ISTAG
 * Exercice 4
 * Objectif : Guichet etudiant (frais et validation de semestre)
 */

#include <stdio.h>

int main()
{
    char choix = ' ';

    // Variables du choix A
    double montantBase = 0.0;
    double moyenneBac = 0.0;
    double montantNet = 0.0;
    int estBoursier = 0;
    int tauxRemise = 0;

    // Variables du choix B
    double note = 0.0;
    int absences = 0;

    printf("===== GUICHET ETUDIANT =====\n");
    printf("A. Frais d'inscription et remise\n");
    printf("B. Validation de semestre\n");
    printf("Q. Quitter le programme\n");
    printf("Votre choix : ");
    scanf_s("%c", &choix);

    switch (choix)
    {
    case 'A':
    case 'a':
        printf("Montant de base (FCFA) : ");
        scanf_s("%lf", &montantBase);
        printf("Boursier ? (1 = Oui, 0 = Non) : ");
        scanf_s("%d", &estBoursier);
        printf("Moyenne du baccalaureat : ");
        scanf_s("%lf", &moyenneBac);

        if (estBoursier == 1 && moyenneBac >= 14.0)
        {
            tauxRemise = 50;
        }
        else if (estBoursier == 1 || moyenneBac >= 15.0)
        {
            tauxRemise = 25;
        }
        else
        {
            tauxRemise = 0;
        }

        montantNet = montantBase - (montantBase * tauxRemise / 100.0);

        printf("Remise accordee : %d %%\n", tauxRemise);
        printf("Net a payer     : %.2f FCFA\n", montantNet);
        break;

    case 'B':
    case 'b':
        printf("Note finale sur 20 : ");
        scanf_s("%lf", &note);
        printf("Absences injustifiees : ");
        scanf_s("%d", &absences);

        if (note < 0 || note > 20)
        {
            printf("Erreur : la note doit etre entre 0 et 20.\n");
        }
        else if (note >= 10.0 && absences <= 3)
        {
            printf("Semestre VALIDE\n");
            if (note >= 14.0)
            {
                printf("Mention Bien\n");
            }
        }
        else
        {
            printf("Semestre NON VALIDE (Rattrapage requis)\n");
        }
        break;

    case 'Q':
    case 'q':
        printf("Au revoir !\n");
        break;

    default:
        printf("Option invalide.\n");
        break;
    }

    return 0;
}