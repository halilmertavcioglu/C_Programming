#include <stdio.h>

//SORU: Sayi kullanarak yarim piramit yapiniz.

int main()
{
    int i, j;
    
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}