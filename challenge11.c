#include <stdio.h>
int main()
{
    int sum = 0, count = 0, n;

    printf("Entre a positive number: ");
    scanf("%d", &n);

    while (n != 0)
    {
        sum += n;
        count++;
        printf("Enter a positive number: ");
        scanf("%d", &n);
    }
    int moyenne = sum / count;
    printf("la moyenne est %d", moyenne);
    return 0;
}