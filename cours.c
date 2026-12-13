#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cours.h"

#define FICHIER_COURS "data/cours.txt"

// Fonction pour ajouter un cours
void ajouterCours() {
    Cours cours;
    FILE *fichier = fopen(FICHIER_COURS, "a");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des cours.\n");
        return;
    }

    printf("Nom du cours : ");
    scanf("%99s", cours.nom);
    printf("Code du cours : ");
    scanf("%9s", cours.code);
    printf("Crédits du cours : ");
    scanf("%d", &cours.credits);

    fprintf(fichier, "%s %s %d", cours.nom, cours.code, cours.credits);

    fclose(fichier);
    printf("Cours ajouté avec succès.\n");
}

// Fonction pour modifier un cours
void modifierCours() {
    char code[10];
    printf("Entrez le code du cours à modifier : ");
    if (scanf("%9s", code) != 1) {
        printf("Entrée invalide.\n");
        return;
    }

    FILE *fichier = fopen(FICHIER_COURS, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        if (fichier) fclose(fichier);
        if (temp) fclose(temp);
        return;
    }

    Cours cours;
    int trouve = 0;
    while (fscanf(fichier, "%99s %9s %d", cours.nom, cours.code, &cours.credits) == 3) {
        if (strcmp(cours.code, code) == 0) {
            printf("Entrez le nouveau nom du cours : ");
            scanf("%99s", cours.nom);
            printf("Entrez le nouveau nombre de crédits : ");
            scanf("%d", &cours.credits);
            trouve = 1;
        }
        fprintf(temp, "%s %s %d", cours.nom, cours.code, cours.credits);
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_COURS);
        rename("data/temp.txt", FICHIER_COURS);
        printf("Cours modifié avec succès.\n");
    } else {
        remove("data/temp.txt");
        printf("Cours non trouvé.\n");
    }
}

// Fonction pour supprimer un cours
void supprimerCours() {
    char code[10];
    printf("Entrez le code du cours à supprimer : ");
    scanf("%9s", code);

    FILE *fichier = fopen(FICHIER_COURS, "r");
    FILE *temp = fopen("data/temp.txt", "w");
    if (fichier == NULL || temp == NULL) {
        printf("Erreur d'ouverture des fichiers.\n");
        return;
    }

    Cours cours;
    int trouve = 0;
    while (fscanf(fichier, "%99s %9s %d", cours.nom, cours.code, &cours.credits) == 3) {
        if (strcmp(cours.code, code) != 0) {
            fprintf(temp, "%s %s %d", cours.nom, cours.code, cours.credits);
        } else {
            trouve = 1;
        }
    }

    fclose(fichier);
    fclose(temp);

    if (trouve) {
        remove(FICHIER_COURS);
        rename("data/temp.txt", FICHIER_COURS);
        printf("Cours supprimé avec succès.\n");
    } else {
        printf("Cours non trouvé.\n");
    }
}

// Fonction pour afficher les cours
void afficherCours() {
    FILE *fichier = fopen(FICHIER_COURS, "r");

    if (fichier == NULL) {
        printf("Erreur d'ouverture du fichier des cours.\n");
        return;
    }

    Cours cours;
    printf("Nom\tCode\tCrédits\n");
    while (fscanf(fichier, "%99s %9s %d", cours.nom, cours.code, &cours.credits) == 3) {
        printf("%s\t%s\t%d", cours.nom, cours.code, cours.credits);
    }

    fclose(fichier);
}
