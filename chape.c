#include <stdio.h>
#include <string.h>
#include "chape.h"
#include "plateau.h"

const char* determiner_chape(int distance_galets) {
    static char result[512] = {0}; // Initialisation propre
    int cas_de_figure;

    // Vérifier que la distance entrée est valide
    if (distance_galets <= 0) {
        snprintf(result, sizeof(result), "Erreur : La distance doit être un nombre positif !");
        return result;
    }

    if (distance_galets > 75) {
        cas_de_figure = 3;
        snprintf(result, sizeof(result), 
            "Chape longue\n"
            "Notre conseil : Choississez un grand pignon de 34 ou 36 dents.\n"
            "%s", conseil_plateau(cas_de_figure));

    } else if (distance_galets >= 60 && distance_galets <= 75) {
        cas_de_figure = 2;
        snprintf(result, sizeof(result), 
            "Chape moyenne\n"
            "Notre conseil : Choississez un grand pignon de 32 dents max.\n"
            "Par ex : une cassette 11-30 ou 11-32.\n"
            "%s", conseil_plateau(cas_de_figure));

    } else {
        cas_de_figure = 1;
        snprintf(result, sizeof(result), 
            "Chape courte\n"
            "Notre conseil : Choississez un grand pignon de 28 dents max.\n"
            "Par ex une cassette 11-25 ou 11-28.\n"
            "%s", conseil_plateau(cas_de_figure));
    }

    return result;
}
