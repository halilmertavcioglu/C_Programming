#include <stdio.h>

//SORU: Us degeri almayi while dongusu kullanarak yapiniz.

int main()
{
    int taban, us, sonuc = 1;

    printf("Taban ve us degerlerini giriniz.\n");
    scanf("%d %d", &taban, &us);

    while(us != 0)
    {
        sonuc = sonuc * taban;
        us--;
    }
    printf("Uslu sayinin carpimi = %d", sonuc);

    return 0;
}