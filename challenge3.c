#include <stdio.h>
int main ()
{
    int number, diviseur;
    printf("entez nombre n: ");
    scanf("%d", &number);

        if (number < 2) 
        {
            printf("Il n'y a pas de nombres premiers entre 1 et %d.\n", number);
        }

        for (int i = 2; i <= number; i++)
        {
            for (diviseur = 2; diviseur * diviseur <= i; diviseur++) 
            {
                if (i % diviseur == 0) 
                {
                    break;  // 
                }
            }
            if (diviseur *  diviseur > i) 
            {
                printf("%d ", i);
            }
            
        }
        return 0;
}
