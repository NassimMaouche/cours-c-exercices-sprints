/*
 * Projet Carnet d'adresses
 * Sprints C (tableaux, chaînes, recherche, tri)
 * Menu interactif complet
 */

#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 50
#define MAX_LEN 30

typedef struct {
    char nom[MAX_LEN];
    char prenom[MAX_LEN];
    char telephone[MAX_LEN];
    char email[MAX_LEN];
} Contact;

Contact contacts[MAX_CONTACTS];
int nbContacts = 0;

void ajouterContact() {
    if (nbContacts >= MAX_CONTACTS) {
        printf("Carnet plein !\n");
        return;
    }
    printf("Nom : ");
    scanf("%29s", contacts[nbContacts].nom);
    printf("Prenom : ");
    scanf("%29s", contacts[nbContacts].prenom);
    printf("Telephone : ");
    scanf("%29s", contacts[nbContacts].telephone);
    printf("Email : ");
    scanf("%29s", contacts[nbContacts].email);
    nbContacts++;
    printf("Contact ajoute.\n");
}

void afficherContacts() {
    if (nbContacts == 0) {
        printf("Aucun contact.\n");
        return;
    }
    printf("\n=== LISTE DES CONTACTS ===\n");
    for (int i = 0; i < nbContacts; i++) {
        printf("%d. %s %s | %s | %s\n",
               i + 1,
               contacts[i].prenom,
               contacts[i].nom,
               contacts[i].telephone,
               contacts[i].email);
    }
}

int rechercherNom(char nomRecherche[]) {
    for (int i = 0; i < nbContacts; i++) {
        if (strcmp(contacts[i].nom, nomRecherche) == 0)
            return i;
    }
    return -1;
}

void rechercherContact() {
    char nom[MAX_LEN];
    printf("Nom a rechercher : ");
    scanf("%29s", nom);

    int idx = rechercherNom(nom);
    if (idx == -1) {
        printf("Contact non trouve.\n");
    } else {
        printf("Trouve : %s %s\n", contacts[idx].prenom, contacts[idx].nom);
        printf("Tel : %s\n", contacts[idx].telephone);
        printf("Email : %s\n", contacts[idx].email);
    }
}

void modifierContact() {
    char nom[MAX_LEN];
    printf("Nom du contact a modifier : ");
    scanf("%29s", nom);

    int idx = rechercherNom(nom);
    if (idx == -1) {
        printf("Contact non trouve.\n");
        return;
    }

    printf("Nouveau telephone : ");
    scanf("%29s", contacts[idx].telephone);
    printf("Nouvel email : ");
    scanf("%29s", contacts[idx].email);
    printf("Contact modifie.\n");
}

void supprimerContact() {
    char nom[MAX_LEN];
    printf("Nom du contact a supprimer : ");
    scanf("%29s", nom);

    int idx = rechercherNom(nom);
    if (idx == -1) {
        printf("Contact non trouve.\n");
        return;
    }

    for (int i = idx; i < nbContacts - 1; i++)
        contacts[i] = contacts[i + 1];
    nbContacts--;
    printf("Contact supprime.\n");
}

void trierParNom() {
    for (int i = 0; i < nbContacts - 1; i++) {
        for (int j = i + 1; j < nbContacts; j++) {
            if (strcmp(contacts[i].nom, contacts[j].nom) > 0) {
                Contact tmp = contacts[i];
                contacts[i] = contacts[j];
                contacts[j] = tmp;
            }
        }
    }
    printf("Contacts tries par nom.\n");
}

void trierParPrenom() {
    for (int i = 0; i < nbContacts - 1; i++) {
        for (int j = i + 1; j < nbContacts; j++) {
            if (strcmp(contacts[i].prenom, contacts[j].prenom) > 0) {
                Contact tmp = contacts[i];
                contacts[i] = contacts[j];
                contacts[j] = tmp;
            }
        }
    }
    printf("Contacts tries par prenom.\n");
}

int main() {
    int choix = -1;

    while (choix != 0) {
        printf("\n=========================\n");
        printf("   CARNET D'ADRESSES\n");
        printf("=========================\n");
        printf("1. Ajouter un contact\n");
        printf("2. Afficher les contacts\n");
        printf("3. Rechercher un contact\n");
        printf("4. Modifier un contact\n");
        printf("5. Supprimer un contact\n");
        printf("6. Trier les contacts (par nom)\n");
        printf("7. Trier les contacts (par prenom)\n");
        printf("0. Quitter\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1: ajouterContact(); break;
            case 2: afficherContacts(); break;
            case 3: rechercherContact(); break;
            case 4: modifierContact(); break;
            case 5: supprimerContact(); break;
            case 6: trierParNom(); break;
            case 7: trierParPrenom(); break;
            case 0: printf("Au revoir !\n"); break;
            default: printf("Choix invalide.\n");
        }
    }

    return 0;
}
