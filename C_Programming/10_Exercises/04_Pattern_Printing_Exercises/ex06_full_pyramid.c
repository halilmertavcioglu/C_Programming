#include <stdio.h>

//SORU: (*) isaretini kullanarak tam piramit olusturunuz.

int main()
{
    int satir, i, k, bosluk;

    printf("Satir sayisi giriniz.\n");
    scanf("%d", &satir);

    for(i = 1, k = 0; i <= satir; i++, k = 0)
    {
        for(bosluk = 1; bosluk <= satir - i; bosluk++)
        {
            printf("  ");
        }
        for(k = 0; k != 2 * i - 1; k++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
