#include <stdio.h>
#include "plateau.h"

const char* conseil_plateau(int cas_de_figure) {
    static char message[256] = {0};  // Initialisation propre

    if (cas_de_figure == 1) {
        snprintf(message, sizeof(message), "Nous vous recommandons un mono plateau ou un double plateau compact (Vélo de route).");
    } else if (cas_de_figure == 2) {
        snprintf(message, sizeof(message), "**Nous vous recommandons un double plateau (Vélo de route ou Gravel).");
    } else if (cas_de_figure == 3) {
        snprintf(message, sizeof(message), "Adapté à un triple plateau (VTT ou Gravel).");
    } else {
        snprintf(message, sizeof(message), "Type de plateau non reconnu !");
    }

    return message;
}
