#include <stdio.h>
#include <stdlib.h>
#define PI 3.14

/*
============================================================
        C PROGRAMLAMA: TEMEL KAVRAMLAR & OPERATORLER        
============================================================

--- C Preprocessor---
#include: Kütüphane ve dosya ekleme
#define: sabit deger ve makro tanimi
#ifndef / #define / #endif: Header dosyalarinda tekrar eklemeyi onler.
#ifdef / #endif: Kosullu derleme(debug vs)

---Veri Tipleri---
int: Tam sayilar
float: Ondalikli sayilar(daha kucuk)
double: Ondalikli sayilar(Daha buyuk)
char: Tek karakter

---Giris-Cikis---
printf(): EKrana cikti vermek icin kullanilir.
scanf(): Kullanicidan veri almak icin kullanilir.

---Kacis Dizileri---
\n: Alt satira gecer.
\t: Tab bosluk birakir.

---Aritmetik Operatorler---
+: Toplama
-: Cıkartma
*: Carpma
/: Bolme
%: Mod(kalan)

---Mantiksal Operatorler---
&&: Ve
||: Veya
!: Degil

---Karsilastirma Operatorleri---
==: Esit mi
!=: Esit degil mi
=: Atama operatoru
<: Kucuktur
>: Buyuktur
<=: Kucuk esittir
>= Buyuk esittir

---Hafiza ve Sabitler---
sizeof: Veri tipinin veya değişkenin bellekte ne kadar byte kapladigini verir.
const: Degistirilemeyecek sabit degiskenleri tanimlar.
define: Derleme oncesi metin degistirme yapar.
*/

int main()
{
    /*SORU 1: Vize/Final Ortalamasi (Aritmetik islemler)
    float vizenotu, finalnotu, ortalama;

    printf("Vize notunu giriniz. ");
    scanf("%f", &vizenotu);
    printf("Final notunu giriniz. ");
    scanf("%f", &finalnotu);

    ortalama = (vizenotu + finalnotu) / 2;

    printf("Not ortalamasi : %.2f", ortalama);*/

    
    /*SORU 2: Dort Islem (Aritmetik Operatorler)
    int sayi1, sayi2, toplamasonucu, cikarmasonucu, carpmasonucu, bolmesonucu;
    sayi1 = 50;
    sayi2 = 5;

    toplamasonucu = sayi1 + sayi2;
    cikarmasonucu = sayi1 - sayi2;
    carpmasonucu = sayi1 * sayi2;
    bolmesonucu = sayi1 / sayi2;

    printf("Toplama isleminin sonucu: %d\n", toplamasonucu);
    printf("Cikarma isleminin sonucu: %d\n", cikarmasonucu);
    printf("Carpma isleminin sonucu: %d\n", carpmasonucu);
    printf("Bolme isleminin sonucu: %d", bolmesonucu);*/


    /*SORU 3: Degiskene deger guncelleme (Atama Operatorleri)
    int x = 25, y = 3, z = -44;

    x += 10;
    y *= 10;
    z -= 10;

    printf("X degeri: %d\n", x);
    printf("Y degeri: %d\n", y);
    printf("Z degeri: %d", z);*/


    /*SORU 4: Degerlerin karsilastirilmasi (Karsilastirma ve Mantiksal Operatorler)
    int sayi1 = 34;
    double sayi2 = -28.0164;
    float sayi3 = 45.90;

    printf("%d\n", sayi1 == sayi2);
    printf("%d\n", sayi1 < sayi3);
    printf("%d\n", (sayi1 - sayi2) >= sayi3);
    printf("%d\n", sayi2 > sayi1 || sayi1 < sayi3);
    printf("%d\n", sayi2 != 0 && sayi2 < sayi3);
    printf("%d\n", sayi3 == sayi1 || sayi2 >= sayi3);*/


    //SORU 5: Hafiza ve sabitler (sizeof, const, define)
    //PI degeri dosyanin basinda tanimlanmistir.
    const int sabitsayi = 34;

    printf("sabitsayi degiskeni hafizada %d byte kadar yer tutar.\n", sizeof(sabitsayi));
    printf("Sabit sayi = %d\n", sabitsayi);
    printf("PI sayisi = %.2f", PI);
    
    return 0;
}