#include <stdio.h>

//SORU: Klavyeden girilen iki tamsayidan buyuk olanini fonksiyon kullanarak bulunuz.

int buyuk_sayi(int sayi1, int sayi2)
{
    if(sayi1 > sayi2)
    {
        return 1;
    }
    else if(sayi2 > sayi1)
    {
        return 0;
    }
    else
    {
        return 2;
    }
}

int main()
{
    int sayi1, sayi2, sonuc;

    printf("2 adet sayi giriniz.\n");
    scanf("%d %d", &sayi1, &sayi2);

    sonuc = buyuk_sayi(sayi1, sayi2);
    
    if(sonuc == 1)
    {
        printf("sayi1: %d > sayi2: %d", sayi1, sayi2);
    }
    else if(sonuc == 0)
    {
        printf("sayi2: %d > sayi1: %d", sayi2, sayi1);
    }
    else
    {
        printf("Sayilar birbirine esittir.");
    }

    return 0;
}