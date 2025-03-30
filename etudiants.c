#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "etudiant.h"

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
    scanf("%s", etudiant.nom);
    printf("Prénom : ");
    scanf("%s", etudiant.prenom);
    printf("Date de naissance (jj/mm/aaaa) : ");
    scanf("%s", etudiant.dateNaissance);
    printf("ID étudiant : ");
    scanf("%d", &etudiant.id);

    fprintf(fichier, "%d %s %s %s\n", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);

    fclose(fichier);
    printf("Étudiant ajouté avec succès.\n");
}

// Fonction pour modifier un étudiant
void modifierEtudiant() {
    int id;
    printf("Entrez l'ID de l'étudiant à modifier : ");
    scanf("%d", &id);

    FILE *fichier = fopen(FICHIER_ETUDIANTS, "r+");
    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des étudiants.\n");
        return;
    }

    Etudiant etudiant;
    int trouve = 0;
    while (fscanf(fichier, "%d %s %s %s\n", &etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance) != EOF) {
        if (etudiant.id == id) {
            printf("Entrez le nouveau nom : ");
            scanf("%s", etudiant.nom);
            printf("Entrez le nouveau prénom : ");
            scanf("%s", etudiant.prenom);
            printf("Entrez la nouvelle date de naissance : ");
            scanf("%s", etudiant.dateNaissance);

            // Repositionner le curseur et réécrire les informations
            fseek(fichier, -sizeof(Etudiant), SEEK_CUR);
            fprintf(fichier, "%d %s %s %s\n", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);
            printf("Étudiant modifié avec succès.\n");
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        printf("Étudiant non trouvé.\n");
    }

    fclose(fichier);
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
    while (fscanf(fichier, "%d %s %s %s\n", &etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance) != EOF) {
        if (etudiant.id != id) {
            fprintf(temp, "%d %s %s %s\n", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);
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
    while (fscanf(fichier, "%d %s %s %s\n", &etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance) != EOF) {
        printf("%d\t%s\t%s\t%s\n", etudiant.id, etudiant.nom, etudiant.prenom, etudiant.dateNaissance);
    }

    fclose(fichier);
}
