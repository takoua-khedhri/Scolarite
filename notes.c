#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "notes.h"

#define FICHIER_NOTES "data/notes.txt"

// Fonction pour ajouter une note
void ajouterNote() {
    Note note;
    FILE *fichier = fopen(FICHIER_NOTES, "a");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des notes.\n");
        return;
    }

    printf("ID étudiant : ");
    scanf("%d", &note.idEtudiant);
    printf("Code du cours : ");
    scanf("%9s", note.codeCours);
    printf("Note : ");
    scanf("%f", &note.note);

    fprintf(fichier, "%d %s %.2f\n", note.idEtudiant, note.codeCours, note.note);

    fclose(fichier);
    printf("Note ajoutée avec succès.\n");
}

// Fonction pour modifier une note
void modifierNote() {
    int idEtudiant;
    char codeCours[10];
    printf("Entrez l'ID de l'étudiant et le code du cours : ");
    if (scanf("%d %9s", &idEtudiant, codeCours) != 2) {
        printf("Entrée invalide.\n");
        return;
    }

    FILE *fichier = fopen(FICHIER_NOTES, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        if (fichier) fclose(fichier);
        if (temp) fclose(temp);
        return;
    }

    Note note;
    int trouve = 0;
    while (fscanf(fichier, "%d %9s %f", &note.idEtudiant, note.codeCours, &note.note) == 3) {
        if (note.idEtudiant == idEtudiant && strcmp(note.codeCours, codeCours) == 0) {
            printf("Entrez la nouvelle note : ");
            scanf("%f", &note.note);
            trouve = 1;
        }
        fprintf(temp, "%d %s %.2f\n", note.idEtudiant, note.codeCours, note.note);
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_NOTES);
        rename("data/temp.txt", FICHIER_NOTES);
        printf("Note modifiée avec succès.\n");
    } else {
        remove("data/temp.txt");
        printf("Note non trouvée.\n");
    }
}

// Fonction pour supprimer une note
void supprimerNote() {
    int idEtudiant;
    char codeCours[10];
    printf("Entrez l'ID de l'étudiant et le code du cours pour supprimer la note : ");
    scanf("%d %9s", &idEtudiant, codeCours);

    FILE *fichier = fopen(FICHIER_NOTES, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        return;
    }

    Note note;
    int trouve = 0;
    while (fscanf(fichier, "%d %9s %f", &note.idEtudiant, note.codeCours, &note.note) == 3) {
        if (note.idEtudiant != idEtudiant || strcmp(note.codeCours, codeCours) != 0) {
            fprintf(temp, "%d %s %.2f\n", note.idEtudiant, note.codeCours, note.note);
        } else {
            trouve = 1;
        }
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_NOTES);
        rename("data/temp.txt", FICHIER_NOTES);
        printf("Note supprimée avec succès.\n");
    } else {
        printf("Note non trouvée.\n");
    }
}

// Fonction pour afficher les notes
void afficherNotes() {
    FILE *fichier = fopen(FICHIER_NOTES, "r");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des notes.\n");
        return;
    }

    Note note;
    printf("ID Étudiant\tCode Cours\tNote\n");
    while (fscanf(fichier, "%d %9s %f", &note.idEtudiant, note.codeCours, &note.note) == 3) {
        printf("%d\t%s\t%.2f\n", note.idEtudiant, note.codeCours, note.note);
    }

    fclose(fichier);
}
