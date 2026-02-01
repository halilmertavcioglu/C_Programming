#include <stdio.h>

//SORU: Dikdortgenin alanini ve cevresini hesaplayip ekrana bastiriniz.

int main()
{
    int kisakenar, uzunkenar, alan, cevre;

    printf("Kisa kenar ve uzun kenar degerini giriniz.\n");
    scanf("%d%d", &kisakenar, &uzunkenar);
    printf("kisa kenar = %d, uzun kenar = %d\n", kisakenar, uzunkenar);

    alan = kisakenar * uzunkenar;
    cevre = 2 * (kisakenar + uzunkenar);

    printf("Dikdortgenin alani = %d, cevresi = %d", alan, cevre);

    return 0;
}