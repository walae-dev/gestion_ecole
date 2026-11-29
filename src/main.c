#include <stdio.h>
#include "etudiant.h"

int main()
{
    Etudiant e1 = {
        101,
        "Ahmed",
        {15, 17, 16, 14}
    };

    Etudiant e2 = {
        102,
        "Sara",
        {10, 12, 11, 13}
    };

    afficher_etudiant(&e1);

    afficher_etudiant(&e2);

    return 0;
}
