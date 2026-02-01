#include <stdio.h>
#include <string.h>

/*
============================================================
            C PROGRAMLAMA: STRUCT YAPISI
============================================================

---Struct Yapisi Tanimlama---
C programlama dilinde "yapi" olarak bilinir.
Birden fazla farkli turdeki degiskeni bir arada saklamak icin kullanilan bir veri yapisidir.
Birbirleriyle iliskili verileri tek bir veri yapisinda gruplayarak daha yonetilebilir yapilabilir.

--- Struct Yapisi Ozellikleri---
Farkli veri tiplerini bir arada tutabilir.
Kullanici tanimli bir veri tipidir.
Her eleman bellekte ayri ayri yer kaplar.

Bir struct tanimlamak icin:
1- Struct ismi
2- Icindeki veri listesi
3- Her degiskenin adi ve veri tipi belirlenmelidir.

---Ne Zaman Kullanilir---
1- Bir ogrenciye/calisana ait birden fazla bilgi tutulacaksa
2- Bir urunun fiyat, stok, ad gibi ozellikleri varsa
3- Bir nesneye ait iliskili veriler birlikte kullanilacaksa
*/



/*SORU 1: Noktanin koordinatlarini olusturma
struct nokta{
    float x;
    float y;
};

int main()
{
    struct nokta koordinat;
    koordinat.x = 3;
    koordinat.y = 2;

    printf("X ekseni = %.2f Y ekseni = %.2f", koordinat.x, koordinat.y);

    return 0;
}*/


//SORU 2: Ogrenci bilgilerini tutma
struct ogrenci
{
    char ogrenci_isim[15];
    int ogrenci_numara;
    float ogrenci_not;
};

int main()
{
    struct ogrenci ogr1;

    strcpy(ogr1.ogrenci_isim, "Halil Mert");
    ogr1.ogrenci_numara = 2265;
    ogr1.ogrenci_not = 88.50f;

    printf("Ogrencinin ismi: %s\n", ogr1.ogrenci_isim);
    printf("Ogrencinin numarasi: %d\n", ogr1.ogrenci_numara);
    printf("Ogrencinin notu: %.2f\n", ogr1.ogrenci_not);

    return 0;
}