#ifndef ETUDIANTS_H
#define ETUDIANTS_H

// Structure pour un étudiant
typedef struct {
    char nom[100];
    char prenom[100];
    char date_naissance[20];
    int id;
} Etudiant;

// Déclarations des fonctions CRUD pour les étudiants
void ajouterEtudiant();
void modifierEtudiant();
void supprimerEtudiant();
void afficherEtudiants();
Etudiant* rechercherEtudiant(int id);

#endif
