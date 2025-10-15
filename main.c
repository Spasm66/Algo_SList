#include <stdio.h>
#include "liste_chainee.h"
#include <stdbool.h>



bool    appartient(Liste l, int v) {
    PCell   courant;

    courant = teteDeListe(l);
    while (courant != NULL)
    {
        if (valeur(courant) == v)
            return (true);
        courant = suivant(courant);
    }
    return (false);
}

void    print_list(Liste l) {
    PCell   courant;

    courant = teteDeListe(l);
    while (courant != NULL)
    {
        printf("%d\t", valeur(courant));
        courant = suivant(courant);
    }
    printf("\n");
}

int     rang(Liste l, int x) {
    PCell   courant;
    int     i;

    i = 0;
    courant = teteDeListe(l);
    while (courant != NULL)
    {
        if (valeur(courant) == x)
            return (i);
        courant = suivant(courant);
        i++;
    }
    return (-1);
}

int		element_n(Liste l, int x) {
	PCell	courant;

	courant = teteDeListe(l);
	for (int i = 0; i < x; i++) {
		courant =  suivant(courant);
	}
	return (valeur(courant));
}

int		valeur_dernier(Liste l) {
	PCell   courant;
	int		tmp;

    courant = teteDeListe(l);
    while (courant != NULL)
    {
		tmp = valeur(courant);
        courant = suivant(courant);
    }
    return (tmp);
}

Liste	ajouter_en_queue (Liste l, int x) {
	PCell   courant;

    courant = teteDeListe(l);
    while (suivant(courant) != NULL)
    {
        courant = suivant(courant);
    }
	insererApres(&l, courant, x);
	return (l);
}

int     main() {
    Liste maListe = creer();

    insererEnTete(&maListe, 10);
    insererEnTete(&maListe, 20);
    insererApres(&maListe, teteDeListe(maListe), 15);
    print_list(maListe);
    printf("%d\n", rang(maListe, 10));
	printf("%d\n", element_n(maListe, 1));
	printf("%d\n", valeur_dernier(maListe));
	ajouter_en_queue(maListe, 1);
	print_list(maListe);
    supprimerListe(&maListe);
    return 0;
}
