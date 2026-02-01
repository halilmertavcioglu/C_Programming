#include <stdio.h>

/*
============================================================
              c PROGRAMLAMA: FONKSİYONLAR
============================================================

---Fonksiyon Tanimi---
Fonksiyonlar, belirli islemleri yapmamizi saglayan kod bloklaridir.
Kod tekrarini onler ve programin daha duzenli olmasini saglar.

Fonksiyonlar 2 cesittir:
1- Geri Donussuz(void) Fonksiyonlar
2- Geri Donuslu(return) Fonksiyonlar

---Geri Donussuz(void) Fonksiyonlar---
Genellikle ekrana yazdirma veya sadece islem yapma amaciyla kullanilir.
"void" anahtar kelimesiyle tanimlanir.

---Geri Donuslu(return) Fonksiyonlar---
Bir deger donduren fonksiyonlardir.
Fonksiyonun donus tipi, dondurecegi degerin veri tipine gore belirlenir.
"return" anahtar kelimesi ile deger dondurulur.
Return: Fonksiyondan bir deger dondurur ve fonksiyonu sonlandirir. Ondan sonra yazilan kodlar calismaz.

---Fonksiyon Cagrisi---
Geri donuslu fonksiyonlar bir degiskene atanabilir.
Geri donussuz fonksiyonlar sadece cagrilir.

------------------------------------------------------------
*/


/*SORU 1: Us alma (Geri donuslu fonksiyon)
int ussunu_al(int a, int b)
{
    int i, sonuc = 1;
    for(i = 0; i < b; i++)
    {
        sonuc = sonuc * a;
    }
    return sonuc;
}

int main()
{
    int x = 4, y = 5, sonuc;
    sonuc = ussunu_al(x, y);
    printf("%d", sonuc);

    return 0;
}*/


/*SORU 2: Tek-cift sayi kontrolu (Geri donussuz fonksiyon)
void tekmiciftmi(int sayi)
{
    if(sayi % 2 == 0)
    {
        printf("Sayi cifttir.");
    }
    else
    {
        printf("Sayi tektir.");
    }
}

int main()
{
    int sayi;

    printf("Sayi giriniz.\n");
    scanf("%d", &sayi);

    tekmiciftmi(sayi);

    return 0;
}*/


//SORU 3: Dort islem hesaplama (geri donuslu fonksiyon)
float dortislem (float sayi1, float sayi2, char islem)
{
    if(islem == '+')
    {
        return sayi1 + sayi2;
    }
    else if(islem == '-')
    {
        return sayi1 - sayi2;   
    }
    else if(islem == '*')
    {
        return sayi1 * sayi2;
    }
    else if(islem == '/')
    {
        if(sayi2 == 0)
        {
            printf("Hata: 0'a bolunme islemi yapilamaz!\n");
            return 0;
        }
        return sayi1 / sayi2;
    }
    else
    {
        printf("Gecersiz islem.");
        return 0;
    }
}

int main()
{
    float sayi1, sayi2;
    char islem;

    printf("2 adet sayi giriniz.\n");
    scanf("%f%f", &sayi1, &sayi2);

    printf("Yapilacak islemi giriniz.(+ - * /)\n");
    scanf(" %c", &islem);

    printf("Islemin sonucu : %.2f", dortislem(sayi1, sayi2, islem));

    return 0;
}