#include <stdio.h>
#include <stdlib.h>
#include "gestion_scolarite.h"
#include "etudiants.h"
#include "cours.h"
#include "enseignants.h"
#include "notes.h"  // Inclure le fichier d'en-tête contenant les prototypes des fonctions

// Déclaration des fonctions
void afficherMenuPrincipal();
void menuEtudiant();
void menuCours();
void menuEnseignant();
void menuNote();

int main() {
    int choix;

    // Initialisation des fichiers si nécessaire
    initialiserEtudiants();
    initialiserCours();
    initialiserEnseignants();
    initialiserNotes();


    // Boucle principale du menu
    do {
        afficherMenuPrincipal();
        printf("Veuillez choisir une option : ");

        // Vérification de l'entrée et nettoyage du buffer en cas d'erreur
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide. Essayez à nouveau.\n");
            while (getchar() != '\n');  // Nettoyer le buffer
            continue;  // Reprendre la boucle sans exécuter le switch
        }

        // Si l'entrée est valide, on traite le choix de l'utilisateur
        switch (choix) {
            case 1:
                menuEtudiant();
                break;
            case 2:
                menuCours();
                break;
            case 3:
                menuEnseignant();
                break;
            case 4:
                menuNote();
                break;
            case 5:
                printf("Au revoir !\n");
                break;
            default:
                printf("Option invalide. Essayez à nouveau.\n");
        }
    } while (choix != 5);

    return 0;
}

// Fonction pour afficher le menu principal
void afficherMenuPrincipal(void) {
    printf("\n=== Menu Principal ===\n");
    printf("1. Gestion des Etudiants\n");
    printf("2. Gestion des Cours\n");
    printf("3. Gestion des Enseignants\n");
    printf("4. Gestion des Notes\n");
    printf("5. Quitter\n");
}


// Fonction pour le sous-menu Etudiant
void menuEtudiant() {
    int choix;
    do {
        printf("\n=== Menu Etudiant ===\n");
        printf("1. Ajouter un Etudiant\n");
        printf("2. Modifier un Etudiant\n");
        printf("3. Supprimer un Etudiant\n");
        printf("4. Afficher les Etudiants\n");
        printf("5. Retour au Menu Principal\n");
        printf("Votre choix : ");
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide. Essayez à nouveau.\n");
            while (getchar() != '\n');  // Nettoyer le buffer
            continue;  // Reprendre la boucle sans exécuter le switch
        }

        switch (choix) {
            case 1:
                ajouterEtudiant();
                break;
            case 2:
                modifierEtudiant();
                break;
            case 3:
                supprimerEtudiant();
                break;
            case 4:
                afficherEtudiants();
                break;
            case 5:
                return;  // Retour au menu principal
            default:
                printf("Option invalide. Essayez à nouveau.\n");
        }
    } while (choix != 5);
}

// Fonction pour le sous-menu Cours
void menuCours() {
    int choix;
    do {
        printf("\n=== Menu Cours ===\n");
        printf("1. Ajouter un Cours\n");
        printf("2. Modifier un Cours\n");
        printf("3. Supprimer un Cours\n");
        printf("4. Afficher les Cours\n");
        printf("5. Retour au Menu Principal\n");
        printf("Votre choix : ");
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide. Essayez à nouveau.\n");
            while (getchar() != '\n');  // Nettoyer le buffer
            continue;  // Reprendre la boucle sans exécuter le switch
        }

        switch (choix) {
            case 1:
                ajouterCours();
                break;
            case 2:
                modifierCours();
                break;
            case 3:
                supprimerCours();
                break;
            case 4:
                afficherCours();
                break;
            case 5:
                return;  // Retour au menu principal
            default:
                printf("Option invalide. Essayez à nouveau.\n");
        }
    } while (choix != 5);
}

// Fonction pour le sous-menu Enseignant
void menuEnseignant() {
    int choix;
    do {
        printf("\n=== Menu Enseignant ===\n");
        printf("1. Ajouter un Enseignant\n");
        printf("2. Modifier un Enseignant\n");
        printf("3. Supprimer un Enseignant\n");
        printf("4. Afficher les Enseignants\n");
        printf("5. Retour au Menu Principal\n");
        printf("Votre choix : ");
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide. Essayez à nouveau.\n");
            while (getchar() != '\n');  // Nettoyer le buffer
            continue;  // Reprendre la boucle sans exécuter le switch
        }

        switch (choix) {
            case 1:
                ajouterEnseignant();
                break;
            case 2:
                modifierEnseignant();
                break;
            case 3:
                supprimerEnseignant();
                break;
            case 4:
                afficherEnseignants();
                break;
            case 5:
                return;  // Retour au menu principal
            default:
                printf("Option invalide. Essayez à nouveau.\n");
        }
    } while (choix != 5);
}

// Fonction pour le sous-menu Notes
void menuNote() {
    int choix;
    do {
        printf("\n=== Menu Notes ===\n");
        printf("1. Ajouter une Note\n");
        printf("2. Modifier une Note\n");
        printf("3. Supprimer une Note\n");
        printf("4. Afficher les Notes\n");
        printf("5. Retour au Menu Principal\n");
        printf("Votre choix : ");
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide. Essayez à nouveau.\n");
            while (getchar() != '\n');  // Nettoyer le buffer
            continue;  // Reprendre la boucle sans exécuter le switch
        }

        switch (choix) {
            case 1:
                ajouterNote();
                break;
            case 2:
                modifierNote();
                break;
            case 3:
                supprimerNote();
                break;
            case 4:
                afficherNotes();
                break;
            case 5:
                return;  // Retour au menu principal
            default:
                printf("Option invalide. Essayez à nouveau.\n");
        }
    } while (choix != 5);
}
