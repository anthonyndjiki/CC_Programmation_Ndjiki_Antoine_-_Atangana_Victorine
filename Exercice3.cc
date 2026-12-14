#include <stdio.h>

int main() {
    int stockInitial = 47;
    const int CAPACITE_CARTON = 8;

    printf("=== GESTION DES STOCKS ===\n");
    printf("Stock initial : %d unites\n\n", stockInitial);

    stockInitial--;
    printf("Apres prelevement du technicien (1 unite) : %d unites\n", stockInitial);

    stockInitial += 15;
    printf("Apres livraison (+15 unites) : %d unites\n\n", stockInitial);

    int nombreCartons = stockInitial / CAPACITE_CARTON;
    int unitesRestantes = stockInitial % CAPACITE_CARTON;

    float tauxRemplissage = (stockInitial * 100.0) / (nombreCartons * CAPACITE_CARTON + unitesRestantes);
    float tauxCartonsPleins = (nombreCartons * CAPACITE_CARTON * 100.0) / stockInitial;

    printf("=== BILAN DU CONDITIONNEMENT ===\n");
    printf("Stock final : %d unites\n", stockInitial);
    printf("Capacite d'un carton : %d unites\n", CAPACITE_CARTON);
    printf("Nombre de cartons pleins realisables : %d cartons\n", nombreCartons);
    printf("Nombre d'unites restantes non emballees : %d unites\n", unitesRestantes);
    printf("Taux de remplissage theorique moyen : %.2f%%\n", tauxRemplissage);
    printf("Taux de stock en cartons pleins : %.2f%%\n", tauxCartonsPleins);

    return 0;
}
