#include <stdio.h>

//SORU: Kullanicinin girdigi bir sayiyi ters cevirip ekrana bastirin.

int main()
{
    int sayi, kalan, ters = 0;

    printf("Bir sayi giriniz.\n");
    scanf("%d", &sayi);

    while(sayi != 0)
    {
        kalan = sayi % 10;
        ters = ters * 10 + kalan;
        sayi = sayi / 10;
    }
    printf("Sayinin ters cevrilmis hali = %d", ters);

    return 0;
}