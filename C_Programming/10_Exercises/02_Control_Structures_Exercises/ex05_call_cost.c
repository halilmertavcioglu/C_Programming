#include <stdio.h>

/*SORU: Bir telefon sirketi, 3 dakikaya kadar olan telefon konusmasindan 4 TL kesiyor.
3 dakikayi astiktan sonra her bir dakika icin 2 TL ucret kesiyor.
Konusma suresini dakika cinsinden girdi alip programa yaziniz.*/

int main()
{
    int sure, ucret;

    printf("Telefon konusmasinin suresini giriniz.\n");
    scanf("%d", &sure);
    printf("Konusulan sure: %d dakika\n", sure);

    if(sure <= 3)
    {
        ucret = 4;
    }
    else
    {
        ucret = 4 +(sure - 3) * 2;
    }
    printf("Konusma ucreti = %d TL",ucret);

    return 0;
}