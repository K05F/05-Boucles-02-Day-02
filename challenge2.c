#include <stdio.h>
int main()
{
    int n;
    printf("enter numbers of lines: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int e = 0; e < n - i; e++)
        {
            printf(" ");
        }
        for (int s = 0; s < (2 * i - 1); s++)
        {
            printf("*");
        }
        printf("\n");
        
    }
    
}
