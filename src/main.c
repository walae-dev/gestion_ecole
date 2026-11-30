#include <stdio.h>
#include "etudiant.h"
#include "stats.h"

int main()
{
    Etudiant e;
    int nb_etudiants;

    FILE *fichier = fopen("etudiants.csv", "a");

    if (fichier == NULL)
    {
        printf("Erreur lors de l'ouverture du fichier CSV.\n");
        return 1;
    }

    if (ftell(fichier) == 0)
    {
        fprintf(fichier,
                "Matricule;Nom;Note1;Note2;Note3;Note4;Moyenne;Mention\n");
    }

    printf("Combien d'etudiants voulez-vous saisir ? ");
    scanf("%d", &nb_etudiants);

    for (int i = 0; i < nb_etudiants; i++)
    {
        printf("\n===== ETUDIANT %d =====\n", i + 1);

        printf("Matricule : ");
        scanf("%d", &e.id);

        printf("Nom : ");
        scanf(" %49[^\n]", e.nom);

        for (int j = 0; j < NB_NOTES_MAX; j++)
        {
            printf("Note %d : ", j + 1);
            scanf("%lf", &e.notes[j]);
        }

        double moyenne = calculer_moyenne(e.notes, NB_NOTES_MAX);

        afficher_etudiant(&e);

        fprintf(fichier, "%d;%s;", e.id, e.nom);

        for (int j = 0; j < NB_NOTES_MAX; j++)
        {
            fprintf(fichier, "%.2f;", e.notes[j]);
        }

        fprintf(fichier, "%.2f;%s\n",
                moyenne, determiner_mention(moyenne));

        printf("Etudiant enregistre avec succes !\n");
    }

    fclose(fichier);

    printf("\nLes donnees ont ete sauvegardees dans etudiants.csv\n");

    return 0;
}
