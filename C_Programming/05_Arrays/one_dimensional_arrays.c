#include <stdio.h>

/*
============================================================
        C PROGRAMLAMA: TEK BOYUTLU SAYI DIZILERI
============================================================

Tanim: Ayni tipten olusan ve elemanlarin tek bir isimle ifade edilmesidir.
Indis(Index): Dizinin elemanlarina ulasmak icin kullanilan sira numarasidir.

---Tanimlama ve Atama---
int dizi[5]: 5 elemanli bos bir tam sayi dizisi olusturur. 
int dizi[3] = {10, 20, 30}: Elemanlari bastan belirlenmis diziye ornektir.
int dizi[0] = 50: Dizinin ilk elemanina 50 degerini atar.

---Dizi Ozellikleri---
Boyut: Koseli parantez icindeki sayi dizisinin kac eleman alacagini belirler.
Bellek: Elemanlar bellekte yan yana tutulur.

---Dizi Yazdirma ve Okuma---
printf("%d", dizi[i]): Dizinin i. indeksindeki elemani ekrana basar.
scanf("%d", &dizi[i]): Kullanicidanaldigi degeri dizinin i. indeksine kaydeder.
*/

int main()
{
    /*SORU 1: Dizi elemanlarina yeni deger atamasi yapma
    int sayilar[5] = {34, 55, 89, 98, 79};
    sayilar[1] = 10;

    for(int i = 0; i < 5; i++)
    {
        printf("%d ", sayilar[i]);
    }*/


    /*SORU 2: Kullanicidan tek boyutlu sayi dizisi degeri alma ve bastirma(For dongusu/Diziler)
    int sayilarim[100];

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &sayilarim[i]);
    }

    for(int i = 0; i < 5; i++)
    {
        printf("%d\t", sayilarim[i]);
    }*/


    /*SORU 3: Kullanicida tek boyutlu sayi dizisi degeri alma ve bastirma(While dongusu/Diziler)
    int sayilarim[5];
    int i = 0;

    while(i < 3)
    {
        scanf("%d", &sayilarim[i]);
        i++;
    }

    i = 0;

    while(i < 3)
    {
        printf("%d ", sayilarim[i]);
        i++;
    }*/


    //SORU 4: Kullanicida tek boyutlu sayi dizisi degeri alma ve bastirma(Do-While dongusu/Diziler)
    int sayilarim[5];
    int i = 0;

    do
    {
        scanf("%d", &sayilarim[i]);
        i++;
    } while (i < 3);
    
    i = 0;

    do
    {
        printf("%d ", sayilarim[i]);
        i++;
    } while (i < 3);

    return 0;
}


