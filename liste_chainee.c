#include <stdlib.h>
#include "liste_chainee.h"
#include <stdio.h>

Liste creer() {
    Liste liste;
    liste.tete = NULL;
    return liste;
}

void insererEnTete(Liste* liste, int valeur) {
    PCell nouvelleCellule = (PCell)malloc(sizeof(SCell));
    if (nouvelleCellule == NULL) {
        exit(EXIT_FAILURE);
    }
    nouvelleCellule->Valeur = valeur;
    nouvelleCellule->Suivant = liste->tete;
    liste->tete = nouvelleCellule;
}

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

void supprimerEnTete(Liste* liste) {
    if (estVide(*liste)) {
        return;
    }
    PCell aSupprimer = liste->tete;
    liste->tete = liste->tete->Suivant;
    free(aSupprimer);
}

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

int estVide(Liste liste) {
    return liste.tete == NULL;
}

void supprimerListe(Liste* liste) {
    while (!estVide(*liste)) {
        supprimerEnTete(liste);
    }
}

PCell teteDeListe(Liste liste) {
    return liste.tete;
}

int valeur(PCell cellule) {
    if (cellule == NULL) {
        fprintf(stderr, "Erreur : cellule nulle\n");
        exit(EXIT_FAILURE);
    }
    return cellule->Valeur;
}

PCell suivant(PCell cellule) {
    if (cellule == NULL) {
        fprintf(stderr, "Erreur : cellule nulle\n");
        exit(EXIT_FAILURE);
    }
    return cellule->Suivant;
}
