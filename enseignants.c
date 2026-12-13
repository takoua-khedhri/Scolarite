#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "enseignants.h"

#define FICHIER_ENSEIGNANTS "data/enseignants.txt"

// Fonction pour ajouter un enseignant
void ajouterEnseignant() {
    Enseignant enseignant;
    FILE *fichier = fopen(FICHIER_ENSEIGNANTS, "a");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des enseignants.\n");
        return;
    }

    printf("Nom : ");
    scanf("%99s", enseignant.nom);
    printf("Prénom : ");
    scanf("%99s", enseignant.prenom);
    printf("Spécialité : ");
    scanf("%99s", enseignant.specialite);
    printf("ID Enseignant : ");
    scanf("%d", &enseignant.id);

    fprintf(fichier, "%d %s %s %s", enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite);

    fclose(fichier);
    printf("Enseignant ajouté avec succès.\n");
}

// Fonction pour modifier un enseignant
void modifierEnseignant() {
    int id;
    printf("Entrez l'ID de l'enseignant à modifier : ");
    if (scanf("%d", &id) != 1) {
        printf("Entrée invalide.\n");
        return;
    }

    FILE *fichier = fopen(FICHIER_ENSEIGNANTS, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        if (fichier) fclose(fichier);
        if (temp) fclose(temp);
        return;
    }

    Enseignant enseignant;
    int trouve = 0;
    while (fscanf(fichier, "%d %99s %99s %99s", &enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite) == 4) {
        if (enseignant.id == id) {
            printf("Entrez le nouveau nom : ");
            scanf("%99s", enseignant.nom);
            printf("Entrez le nouveau prénom : ");
            scanf("%99s", enseignant.prenom);
            printf("Entrez la nouvelle spécialité : ");
            scanf("%99s", enseignant.specialite);
            trouve = 1;
        }
        fprintf(temp, "%d %s %s %s", enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite);
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_ENSEIGNANTS);
        rename("data/temp.txt", FICHIER_ENSEIGNANTS);
        printf("Enseignant modifié avec succès.\n");
    } else {
        remove("data/temp.txt");
        printf("Enseignant non trouvé.\n");
    }
}

// Fonction pour supprimer un enseignant
void supprimerEnseignant() {
    int id;
    printf("Entrez l'ID de l'enseignant à supprimer : ");
    scanf("%d", &id);

    FILE *fichier = fopen(FICHIER_ENSEIGNANTS, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        return;
    }

    Enseignant enseignant;
    int trouve = 0;
    while (fscanf(fichier, "%d %99s %99s %99s", &enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite) == 4) {
        if (enseignant.id != id) {
            fprintf(temp, "%d %s %s %s", enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite);
        } else {
            trouve = 1;
        }
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_ENSEIGNANTS);
        rename("data/temp.txt", FICHIER_ENSEIGNANTS);
        printf("Enseignant supprimé avec succès.\n");
    } else {
        printf("Enseignant non trouvé.\n");
    }
}

// Fonction pour afficher les enseignants
void afficherEnseignants() {
    FILE *fichier = fopen(FICHIER_ENSEIGNANTS, "r");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des enseignants.\n");
        return;
    }

    Enseignant enseignant;
    printf("ID\tNom\tPrénom\tSpécialité\n");
    while (fscanf(fichier, "%d %99s %99s %99s", &enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite) == 4) {
        printf("%d\t%s\t%s\t%s", enseignant.id, enseignant.nom, enseignant.prenom, enseignant.specialite);
    }

    fclose(fichier);
}
