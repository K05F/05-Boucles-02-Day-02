#include <stdio.h>
int main()
{
    int F, a = 0, b = 1;

    printf("Entrez le nombre de termes : ");
    scanf("%d", &F);

    if(F == 0 || F == 1)
    {
        return F;
    }
    for (int i = 0; i < F; i++)
    {
        printf("F(%d) = %d\n", i, a);
        b = a + b;
        a = b - a;
    }
    return 0;
}