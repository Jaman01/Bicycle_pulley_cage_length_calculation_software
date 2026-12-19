#include <stdio.h>
#include <string.h>
#include "derailleur.h"
#include "chape.h"

const char* choix_utilisateur(int choix) {
    static char result[512] = {0};  // Initialisation propre

    if (choix == 1) {
        snprintf(result, sizeof(result), 
            "Type de cassette choisi\n%s", determiner_chape(70)); // Valeur fictive

    } else if (choix == 2) {
        // Cas : cassette 11–36, plateau 34–50, non mono
        int gp = 36;
        int pp = 11;
        int plg = 50;
        int plp = 34;
        int mono = 0;

        snprintf(result, sizeof(result), 
            "Type de dérailleur choisi\n%s", 
            capacite_derailleur(gp, pp, plg, plp, mono));
    } else {
        snprintf(result, sizeof(result), "Erreur : Choix non valide.");
    }

    return result;
}
