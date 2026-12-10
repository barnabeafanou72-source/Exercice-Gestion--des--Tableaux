/*********************************************************************
   NAME    :  GestionDeTableau                                       *
   GOAL    :  Programme permet d'afficher le contenu du tableau      *
   Author  :  AFANOU Amevi Barnabe                                   *
              KPATAKOU Celestin                                      *
              SEKPLA  Ami Monique                                    *
              GNIYOU Anakpa Tali N'na                                *
              KOUTON Khadir Ayihadji                                 *
   Created :  2026/12/09                                             *
   Updated :  2026/12/10                                             *
*********************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define TAILLEMAX 50

int main()
{
    setlocale(LC_ALL, "");
    ///Declarations
    float Note[50];
    int i, n, nbAdmis =0;
    float NoteMaxi,Notemini;
    float somme = 0, moyenne ;
    float temp;
    int compteur=0, premierePos=-1;
    float cible;

    printf("Programme permet d'afficher le contenu du Tableau\n");

    ///Entrées
    do
    {
        printf("Entrez le nombre d'etudiants :");
        scanf("%d",&n);
    }
    while (n < 1 || n > TAILLEMAX);

    for(i=0; i<n ; i++)
    {
        printf("\nEntrez la Note %d :",i+1);
        scanf("%f",&Note[i]);
    }
    printf("\nEntrez la Note a rechercher :");
    scanf("%f",&cible);

    ///Traitements
    Notemini = Note[0];
    NoteMaxi = Note[0];

    for(i=0 ; i< n ; i++)
    {
        somme=somme + Note[i] ;
        if(Note[i]<Notemini)
            Notemini = Note[i];
        if(Note[i] > NoteMaxi)
            NoteMaxi=Note[i];
        if(Note[i]>=10)
            nbAdmis++;
    }

    moyenne= somme/n;

    for(i=0; i<n; i++)
    {
        if(Note[i] == cible)
        {
            compteur++;

            if(premierePos ==-1) premierePos= i+1 ;
        }
    }
    for(i = 0; i < n / 2; i++)
    {
        temp=Note[i];
        Note[i]=Note[n-1-i];
        Note[n-1-i]=temp;
    }

    ///Sorties
    for(i=0; i<n; i++)
    {
        printf("Note %d :%.2f\n",i+1, Note [i]);
    }
    printf("somme : %.2f\n\n",somme);
    printf("moyenne : %.2f\n\n",moyenne);
    printf("Note minimal : %.2f\n\n",Notemini);
    printf("Note Maximal : %.2f\n\n",NoteMaxi);
    printf("nombre d'Admis : %d\n\n",nbAdmis);

    if (compteur ==0)
    {
        printf("La Note %.2f n'est pas present.\n\n",cible);
    }
    else
    {
        printf("La Note %2f est present%d fois.\n\n",cible,compteur);

        printf("Premiere occurence a la position :%d\n\n",premierePos);
    }
    for(i=0; i<n; i++)
    {
        printf("Note %d : %.2f\n",i+1,Note[i]);
    }

    return 0;
}
