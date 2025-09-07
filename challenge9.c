#include <stdio.h>
int main()
{
    int base, expo, resultat = 1, conteure = 0;
    printf("Entrez la base : ");
    scanf("%d", &base);
    printf("Entrez l'exposant : ");
    scanf("%d", &expo);

    if (expo > 0)
    {
        while (conteure < expo)
        {
            resultat *= base;
            conteure++;
        }
    }
    printf("%d^%d = %d", base, expo, resultat);
    return 0;
}