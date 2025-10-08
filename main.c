#include <stdio.h>
#include "liste_chainee.h"
#include <stdbool.h>



bool    appartient(Liste l, int v) {
    PCell courant;

    courant = teteDeListe(l);
    while (courant != NULL)
    {
        if (valeur(courant) == v)
            return (true);
        courant = suivant(courant);
    }
    return (false);
}

int     main() {
    Liste maListe = creer();

    insererEnTete(&maListe, 10);
    insererEnTete(&maListe, 20);
    insererApres(&maListe, teteDeListe(maListe), 15);

    printf("%d\n", appartient(maListe, 11));

    supprimerListe(&maListe);
    return 0;
}
