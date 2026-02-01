#include <stdio.h>

//SORU: Girilen 3 basamakli sayinin Armstrong sayisi olup olmadigini bulunuz.
//Armstrong sayisi --> 153 = 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153

int main()
{
    int sayi, kalan, sonuc = 0, org_sayi;

    printf("3 basamakli sayi giriniz.\n");
    scanf("%d", &sayi);

    org_sayi = sayi;

    while(sayi != 0)
    {
        kalan = sayi % 10;
        sonuc = sonuc + kalan * kalan * kalan;
        sayi = sayi / 10;
    }
    if(org_sayi == sonuc)
    {
        printf("%d sayisi armstrong sayidir.", org_sayi);
    }
    else
    {
        printf("%d sayisi armstrong sayi degildir.", org_sayi);
    }

    return 0;
}