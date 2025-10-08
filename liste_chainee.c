#include <stdlib.h>
#include "liste_chainee.h"
#include <stdio.h>

// Crée une liste vide
Liste creer() {
    Liste liste;
    liste.tete = NULL;
    return liste;
}

// Insère un élément en tête de liste
void insererEnTete(Liste* liste, int valeur) {
    PCell nouvelleCellule = (PCell)malloc(sizeof(SCell));
    if (nouvelleCellule == NULL) {
        exit(EXIT_FAILURE); // Gestion d'erreur en cas d'échec d'allocation
    }
    nouvelleCellule->Valeur = valeur;
    nouvelleCellule->Suivant = liste->tete;
    liste->tete = nouvelleCellule;
}

// Insère un élément après un élément donné (NULL pour insérer en tête)
void insererApres(Liste* liste, PCell element, int valeur) {
    PCell nouvelleCellule = (PCell)malloc(sizeof(SCell));
    if (nouvelleCellule == NULL) {
        exit(EXIT_FAILURE);
    }
    nouvelleCellule->Valeur = valeur;
    if (element == NULL) {
        nouvelleCellule->Suivant = liste->tete;
        liste->tete = nouvelleCellule;
    } else {
        nouvelleCellule->Suivant = element->Suivant;
        element->Suivant = nouvelleCellule;
    }
}

// Supprime l'élément en tête de liste
void supprimerEnTete(Liste* liste) {
    if (estVide(*liste)) {
        return; // Rien à supprimer
    }
    PCell aSupprimer = liste->tete;
    liste->tete = liste->tete->Suivant;
    free(aSupprimer);
}

// Supprime l'élément après un élément donné (NULL pour supprimer en tête)
void supprimerApres(Liste* liste, PCell element) {
    if (estVide(*liste)) {
        return;
    }
    if (element == NULL) {
        supprimerEnTete(liste);
    } else if (element->Suivant != NULL) {
        PCell aSupprimer = element->Suivant;
        element->Suivant = aSupprimer->Suivant;
        free(aSupprimer);
    }
}

// Vérifie si la liste est vide
int estVide(Liste liste) {
    return liste.tete == NULL;
}

// Supprime toute la structure de la liste
void supprimerListe(Liste* liste) {
    while (!estVide(*liste)) {
        supprimerEnTete(liste);
    }
}

// Retourne la tête de la liste
PCell teteDeListe(Liste liste) {
    return liste.tete;
}

// Retourne la valeur de la cellule donnée
int valeur(PCell cellule) {
    if (cellule == NULL) {
        fprintf(stderr, "Erreur : cellule nulle\n");
        exit(EXIT_FAILURE);
    }
    return cellule->Valeur;
}

// Retourne la cellule suivante
PCell suivant(PCell cellule) {
    if (cellule == NULL) {
        fprintf(stderr, "Erreur : cellule nulle\n");
        exit(EXIT_FAILURE);
    }
    return cellule->Suivant;
}