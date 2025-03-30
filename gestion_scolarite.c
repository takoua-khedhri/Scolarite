#include <stdio.h>
#include <stdlib.h>
#include "etudiant.h"
#include "cours.h"
#include "enseignant.h"
#include "note.h"

void initialiserEtudiants() {
    FILE *fichier = fopen("data/etudiants.txt", "a+"); // Ouvre le fichier en mode ajout (a+)
    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des étudiants.\n");
        return;
    }

    // Vérification si le fichier est vide (aucun étudiant n'est encore ajouté)
    fseek(fichier, 0, SEEK_END);
    if (ftell(fichier) == 0) {
        // Ajouter des étudiants par défaut si le fichier est vide
        fprintf(fichier, "John Doe, 1998-05-12, 12345\n");
        fprintf(fichier, "Jane Smith, 1999-08-24, 67890\n");
        printf("Fichier des étudiants initialisé avec des données par défaut.\n");
    }

    fclose(fichier);
}

void initialiserCours() {
    FILE *fichier = fopen("data/cours.txt", "a+");
    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des cours.\n");
        return;
    }

    fseek(fichier, 0, SEEK_END);
    if (ftell(fichier) == 0) {
        // Ajouter des cours par défaut si le fichier est vide
        fprintf(fichier, "Maths, MATH101, 3\n");
        fprintf(fichier, "Physique, PHY102, 4\n");
        printf("Fichier des cours initialisé avec des données par défaut.\n");
    }

    fclose(fichier);
}

void initialiserEnseignants() {
    FILE *fichier = fopen("data/enseignants.txt", "a+");
    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des enseignants.\n");
        return;
    }

    fseek(fichier, 0, SEEK_END);
    if (ftell(fichier) == 0) {
        // Ajouter des enseignants par défaut si le fichier est vide
        fprintf(fichier, "Dr. Martin, Mathématiques\n");
        fprintf(fichier, "Prof. Robert, Physique\n");
        printf("Fichier des enseignants initialisé avec des données par défaut.\n");
    }

    fclose(fichier);
}

void initialiserNotes() {
    FILE *fichier = fopen("data/notes.txt", "a+");
    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des notes.\n");
        return;
    }

    fseek(fichier, 0, SEEK_END);
    if (ftell(fichier) == 0) {
        // Ajouter des notes par défaut si le fichier est vide
        fprintf(fichier, "12345, MATH101, 15\n");
        fprintf(fichier, "67890, PHY102, 18\n");
        printf("Fichier des notes initialisé avec des données par défaut.\n");
    }

    fclose(fichier);
}

