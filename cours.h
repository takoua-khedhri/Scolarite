#ifndef COURS_H
#define COURS_H

// Structure pour un cours
typedef struct {
    char nom[100];
    char code[10];
    int credits;
} Cours;

// Déclarations des fonctions CRUD pour les cours
void ajouterCours();
void modifierCours();
void supprimerCours();
void afficherCours();
Cours* rechercherCours(char* code);

#endif
