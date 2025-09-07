#include <stdio.h>
int main()
{
    int n, res = 1, sum = 0;
    printf("Entrez un nombre de 1 a 10 : ");
    scanf("%d", &n);

    for (int i = 1; i <= 10; i++)
    {
        res = n * i;
        printf("%d x %d = %d\n", n, i, res);
        sum += res;           
    }
    printf("la somme des produit: %d", sum);
    return 0;
}