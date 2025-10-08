#ifndef LISTE_CHAINEE_H
#define LISTE_CHAINEE_H

typedef struct SCell {
    int Valeur;
    struct SCell* Suivant;
} SCell, *PCell;

typedef struct {
    PCell tete;
} Liste;

// Crée une liste vide
Liste creer();

// Insère un élément en tête de liste
void insererEnTete(Liste* liste, int valeur);

// Insère un élément après un élément donné (NULL pour insérer en tête)
void insererApres(Liste* liste, PCell element, int valeur);

// Supprime l'élément en tête de liste
void supprimerEnTete(Liste* liste);

// Supprime l'élément après un élément donné (NULL pour supprimer en tête)
void supprimerApres(Liste* liste, PCell element);

// Vérifie si la liste est vide
int estVide(Liste liste);

// Supprime toute la structure de la liste
void supprimerListe(Liste* liste);

// Retourne la tête de la liste
PCell teteDeListe(Liste liste);

// Retourne la valeur de la cellule donnée
int valeur(PCell cellule);

// Retourne la cellule suivante
PCell suivant(PCell cellule);

#endif // LISTE_CHAINEE_H
