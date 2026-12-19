#ifndef DERAILLEUR_H
#define DERAILLEUR_H

#ifdef __cplusplus
extern "C" {
#endif

// Fonction qui retourne la capacité du dérailleur en texte
const char* capacite_derailleur(int grand_pignon, int petit_pignon, int grand_plateau, int petit_plateau, int mono);



#ifdef __cplusplus
}
#endif

#endif






/*#ifndef DERAILLEUR_H
#define DERAILLEUR_H

#ifdef __cplusplus
extern "C" {
#endif

int calcul_capacite(int grand_pignon, int petit_pignon, int grand_plateau, int petit_plateau);
	
void capacite_derailleur();

#ifdef __cplusplus
}
#endif

#endif*/