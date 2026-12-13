#ifndef NOTES_H
#define NOTES_H

// Structure pour une note
typedef struct {
    int idEtudiant;
    char codeCours[10];
    float note;
} Note;

// Déclarations des fonctions CRUD pour les notes
void ajouterNote();
void modifierNote();
void supprimerNote();
void afficherNotes();
Note* rechercherNote(int idEtudiant, char* codeCours);

#endif
