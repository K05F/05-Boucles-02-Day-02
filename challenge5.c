#include <stdio.h>
int main ()
{
    int n;
    int somme = 0;
    printf("entrez le nombre n :\n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        somme += i;
    }
    printf("%d", somme);
    return 0;
}