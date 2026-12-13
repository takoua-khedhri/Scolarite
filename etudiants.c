#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiants.h"

#define FICHIER_ETUDIANTS "data/etudiants.txt"

// Fonction pour ajouter un étudiant
void ajouterEtudiant() {
    Etudiant etudiant;
    FILE *fichier = fopen(FICHIER_ETUDIANTS, "a");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des étudiants.\n");
        return;
    }

    printf("Nom : ");
    scanf("%99s", etudiant.nom);
    printf("Prénom : ");
    scanf("%99s", etudiant.prenom);
    printf("Date de naissance (jj/mm/aaaa) : ");
    scanf("%19s", etudiant.dateNaissance);
    printf("ID étudiant : ");
    scanf("%d", &etudiant.id);

    fprintf(fichier, "%d %s %s %s", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);

    fclose(fichier);
    printf("Étudiant ajouté avec succès.\n");
}

// Fonction pour modifier un étudiant
void modifierEtudiant() {
    int id;
    printf("Entrez l'ID de l'étudiant à modifier : ");
    if (scanf("%d", &id) != 1) {
        printf("Entrée invalide.\n");
        return;
    }

    FILE *fichier = fopen(FICHIER_ETUDIANTS, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        if (fichier) fclose(fichier);
        if (temp) fclose(temp);
        return;
    }

    Etudiant etudiant;
    int trouve = 0;
    while (fscanf(fichier, "%d %99s %99s %19s", &etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance) == 4) {
        if (etudiant.id == id) {
            printf("Entrez le nouveau nom : ");
            scanf("%99s", etudiant.nom);
            printf("Entrez le nouveau prénom : ");
            scanf("%99s", etudiant.prenom);
            printf("Entrez la nouvelle date de naissance : ");
            scanf("%19s", etudiant.dateNaissance);
            trouve = 1;
        }
        fprintf(temp, "%d %s %s %s", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_ETUDIANTS);
        rename("data/temp.txt", FICHIER_ETUDIANTS);
        printf("Étudiant modifié avec succès.\n");
    } else {
        remove("data/temp.txt");
        printf("Étudiant non trouvé.\n");
    }
}

// Fonction pour supprimer un étudiant
void supprimerEtudiant() {
    int id;
    printf("Entrez l'ID de l'étudiant à supprimer : ");
    scanf("%d", &id);

    FILE *fichier = fopen(FICHIER_ETUDIANTS, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        return;
    }

    Etudiant etudiant;
    int trouve = 0;
    while (fscanf(fichier, "%d %99s %99s %19s", &etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance) == 4) {
        if (etudiant.id != id) {
            fprintf(temp, "%d %s %s %s", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);
        } else {
            trouve = 1;
        }
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_ETUDIANTS);
        rename("data/temp.txt", FICHIER_ETUDIANTS);
        printf("Étudiant supprimé avec succès.\n");
    } else {
        printf("Étudiant non trouvé.\n");
    }
}

// Fonction pour afficher les étudiants
void afficherEtudiants() {
    FILE *fichier = fopen(FICHIER_ETUDIANTS, "r");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des étudiants.\n");
        return;
    }

    Etudiant etudiant;
    printf("ID\tNom\tPrénom\tDate de naissance\n");
    while (fscanf(fichier, "%d %99s %99s %19s", &etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance) == 4) {
        printf("%d\t%s\t%s\t%s", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);
    }

    fclose(fichier);
}
