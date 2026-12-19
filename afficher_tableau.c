#include <stdio.h>
#include <string.h>
#include "afficher_tableau.h"

const char* afficher_tableau() {
    static char tableau[1024] = {0};  // Initialisation propre

    snprintf(tableau, sizeof(tableau), 
        "Longueur de chape,Capacité max dérailleur,Cassette compatible,Distance entre les galets,Type de vélo\n"
        "Courte (50mm),28 dents max,11-25; 11-28,< 60mm,Route; Gravel\n"
        "Moyenne (74mm),32 dents max,11-30; 11-32,60mm - 75mm,Route; Gravel\n"
        "Longue (86mm),36 dents max,11-34; 11-36,> 75mm,VTT; Gravel\n");

    return tableau;
}







/*
#include <stdio.h>
#include <string.h>
#include "afficher_tableau.h"

const char* afficher_tableau() {
    static char tableau[1024] = {0};

    snprintf(tableau, sizeof(tableau), 
        "\nVoici un tableau récapitulatif qui associe les longueurs de chape, la capacité du dérailleur, les compatibilités de cassettes et la distance entre les galets.\n\n"
        "_________________________________________________________________________________________________________________\n"
        "| Longueur de chape | Capacité max dérailleur | Cassette compatible | Distance entre les galets | Type de vélo |\n"
        "|___________________|_________________________|______________________|___________________________|______________|\n"
        "| Courte (50mm)    | 28 dents max            | 11-25, 11-28         | < 60mm                    | Route        |\n"
        "|                 |                          |                      |                           | Gravel       |\n"
        "|___________________|_________________________|______________________|___________________________|______________|\n"
        "| Moyenne (74mm)   | 32 dents max            | 11-30, 11-32         | 60mm - 75mm               | Route        |\n"
        "|                 |                          |                      |                           | Gravel       |\n"
        "|___________________|_________________________|______________________|___________________________|______________|\n"
        "| Longue (86mm)    | 36 dents max            | 11-34, 11-36         | > 75mm                     | VTT         |\n"
        "|                 |                          |                      |                           | Gravel       |\n"
        "|___________________|_________________________|______________________|___________________________|______________|\n");

    return tableau;
}









#include <stdio.h>
#include "afficher_tableau.h"

	void afficher_tableau(){
		printf("\nVoici un tableau recapitulatif qui associe les longueur de chape , la capacite du derailleur, les compatibilites de cassettes et et la distance entre les galets\n\n");
		
		printf("_____________________________________________________________________________________________________________________________________________\n");
		printf("                                                                                                                                              \n");
		printf("| Longueur de chape | Capacite max derailleur | Compatibilite cassette | Distance entre les galets | Type de velo | Ex  modele de derailleur|\n");
		printf("|___________________|_________________________|________________________|___________________________|______________|_________________________|\n");
		printf("|   Courte (50mm)   | 	   28 dents max       |      11-25, 11-28      |          < 60mm           |     Route    |     Shimano 105 (SS)    |\n");
		printf("|                   | 	                      |			       |		           | 	          |    SRAM Force (Short)   |\n");
		printf("|___________________|_________________________|________________________|___________________________|______________|_________________________|\n");
		printf("|   Moyenne (74mm)  | 	   32 dents max       |      11-30, 11-32      |        60mm - 75mm        |     Route    |   Shimano Ultegra (GS)  |\n");
		printf("|                   | 	                      |			       |		           |     Gravel   |  Campagnolo Medium Cage |\n");
		printf("|___________________|_________________________|________________________|___________________________|______________|_________________________|\n");
		printf("|   Longue (86mm)   | 	   36 dents max       |      11-34, 11-36      |          > 75mm           |      VTT     |    Shimano Deore (SGS)  |\n");
		printf("|                   | 	                      |			       |		           |     Gravel   |      SRAM GX (Long)     |\n");
		printf("|___________________|_________________________|________________________|___________________________|______________|_________________________|\n");
		}
*/