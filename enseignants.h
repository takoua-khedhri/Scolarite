#ifndef ENSEIGNANTS_H
#define ENSEIGNANTS_H

// Structure pour un enseignant
typedef struct {
    char nom[100];
    char prenom[100];
    char specialite[100];
    int id;
} Enseignant;

// Déclarations des fonctions CRUD pour les enseignants
void ajouterEnseignant();
void modifierEnseignant();
void supprimerEnseignant();
void afficherEnseignants();
Enseignant* rechercherEnseignant(int id);

#endif
