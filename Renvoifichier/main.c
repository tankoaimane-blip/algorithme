#include <stdio.h>
#include <stdlib.h>

int verification(int tab[], int nbval, int x)
{
    int i;
    for(i=0; i<nbval; i++)
        if(tab[i] == x)
            return 1;
    return 0;
}

int main()
{
    int tab[] = {10, 8, 9, 7, 4};
    const int nbval = sizeof(tab) / sizeof(tab[0]);
    int resultat;

    resultat = verification(tab, nbval, 8);
    printf("\nResultat=%d", resultat);

    return 0;
}
