#include <stdio.h>
int main()
{
    int a, b;
    printf("entrez le nombre multiplier: ");
    scanf("%d", &a);

    for (int i = 10; i >= 1; i--)
    {
        b = a * i;
        printf("%d x %d = %d \n",a, i, b);
    }
    return 0;
}