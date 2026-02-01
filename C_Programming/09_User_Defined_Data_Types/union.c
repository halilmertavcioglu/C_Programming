#include <stdio.h>

/*
============================================================
            C PROGRAMLAMA: UNION YAPISI
============================================================

---Union Yapisi Tanimlama---
Union: Ayni bellek alanini paylasan farkli veri turlerini saklamak icin kullanilir.
Union icindeki tum degiskenler ayni bellek alanini kullanir.

---Union Neden Kullanilir?---
Bellek tasarrufu saglar.
Ayni anda sadece bir verinin kullanildigi durumlarda idealdir.
Donanim, protokol ve dusuk seviye programlarda fazlaca kullanilir.

---Union ile Struct Arasindaki Fark---
~Struct~
Her uye icin ayri bellek alani ayirir.
Tum uyeler ayni anda kullanilabilir.

~Union~
Tum uyeler ayni bellek alanini paylasir.
Ayni anda sadece bir uye anlamlidir.

---Union Tanimlama---
union veri
{
    int x       // 4 byte
    char y;     // 1 byte
    double z;   // 8 byte
};

!En buyuk olan veriyi ortak kullaniyorlar(double --> 8 byte).

---Union Degiskeni Tanimlama---
union veri v;

*/


//SORU 1: Union kullanarak degiskenlerin ayni bellegi paylastigini gosterme
union test
{
    int x;
    double y;
};

int main()
{
    union test t;
    
    t.x = 2;
    t.y = 10;

    printf("x = %d\n", t.x);
    printf("y = %.2f\n", t.y);
    printf("Union %d byte kadar yer tutar\n", sizeof(t));

    return 0;
}