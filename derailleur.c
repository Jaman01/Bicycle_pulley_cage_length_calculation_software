#include <stdio.h>
#include <string.h>
#include "derailleur.h"

const char* capacite_derailleur(int grand_pignon, int petit_pignon, int grand_plateau, int petit_plateau, int mono) {
    static char result[512] = {0};  // Initialisation propre
    int capacite = 0;

    if (mono == 1) {
        capacite = grand_pignon - petit_pignon;
        snprintf(result, sizeof(result), "Configuration mono plateau détectée.\n");
    } else {
        capacite = (grand_pignon - petit_pignon) + (grand_plateau - petit_plateau);
        snprintf(result, sizeof(result), "Configuration double ou triple plateau détectée.\n");
    }

    snprintf(result + strlen(result), sizeof(result) - strlen(result),
             "Le dérailleur a une capacité de : %d dents\n", capacite);

    if (capacite > 32) {
        snprintf(result + strlen(result), sizeof(result) - strlen(result),
                 "Il vous faudrait un dérailleur à chape longue !\n"
                 "Distance entre galets > 75mm.");
    } else if (capacite > 28 && capacite <= 32) {
        snprintf(result + strlen(result), sizeof(result) - strlen(result),
                 "C'est parfait pour un dérailleur à chape moyenne.\n"
                 "Distance entre galets 60mm - 75mm.");
    } else {
        snprintf(result + strlen(result), sizeof(result) - strlen(result),
                 "Un dérailleur à chape courte ferait l'affaire\n"
                 "Distance entre galets < 60mm.");
    }

    return result;
}
