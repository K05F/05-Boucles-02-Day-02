#include <stdio.h>
int main ()
{
    int fact = 1, n;

    printf("entez un nombre entier : ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("le nombre %d est inferieur a 0", n);
    }
    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("factorial de %d! = %d", n, fact);
    return 0;
}