#include <stdio.h>

/*SORU: Asagida verilen ekran goruntusunun elde edilmesini saglayan programi fonksiyon olarak yapiniz.
      C
     CCC
    CCCCC
   CCCCCCC
    +++++
     +++
      +     */

void ucgen_c(int satir)
{
    int i, j, bosluk_sayisi = satir - 1;

    for(i = 1; i <= satir; i++)
    {
        for(j = 0; j < bosluk_sayisi; j++)
        {
            printf(" ");
        }
        bosluk_sayisi--;

        for(j = 0; j < (2 * i - 1); j++)
        {
            printf("c");
        }
        printf("\n");
    }
}

void ucgen_arti(int satir)
{
    int i, j, bosluk_sayisi = satir - 2;

    for(i = 1; i < satir; i++)
    {
        for(j = 0; j <= bosluk_sayisi; j++)
        {
            printf(" ");
        }

        bosluk_sayisi++;

        for(j = 0; j <= 2*(satir - i) - 1; j++)
        {
            printf("+");
        }
        printf("\n");
    }
}

int main()
{
    int satir;

    printf("Satir sayisi giriniz.\n");
    scanf("%d", &satir);

    ucgen_c(satir);
    ucgen_arti(satir);

    return 0;
}