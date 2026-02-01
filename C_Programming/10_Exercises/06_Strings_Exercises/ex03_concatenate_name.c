#include <stdio.h>
#include <string.h>

//SORU: Ad ve soyad degerlerini ayri ayri string ifadede tutunuz ve birlestirme islemi yapip ekrana bastiriniz.

int main()
{
    char isim[100], soyisim[100];

    printf("Isim giriniz.\n");
    fgets(isim, 100, stdin);
    printf("Soyisim giriniz.\n");
    fgets(soyisim, 100, stdin);

    //strcat(isim, " ");
    strcat(isim, soyisim);

    printf("isim ve soyisim = %s", isim);

    return 0;
}