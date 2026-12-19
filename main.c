#include <stdio.h>
#include <string.h>
#include "choix_utilisateur.h"
#include "afficher_tableau.h"

const char* programme_velo(int choix) {
    static char result[1024] = {0};  // Initialisation propre

    snprintf(result, sizeof(result), 
        "**CA DERAILLE FORT !**\n"
        "Sélectionnez une option :\n\n"
        "Type de cassette\n"
        "Type de dérailleur\n\n");

    // Vérification de l'entrée utilisateur
    if (choix < 1 || choix > 2) {
        snprintf(result + strlen(result), sizeof(result) - strlen(result), 
                 "Erreur : Choix non valide.");
    } else {
        snprintf(result + strlen(result), sizeof(result) - strlen(result), 
                 "%s\n\n%s", choix_utilisateur(choix), afficher_tableau());
    }

    return result;
}
