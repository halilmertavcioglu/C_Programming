#include <stdio.h>

/*
============================================================
            C PROGRAMLAMA: ENUMERATION YAPISI
============================================================

---Enumeration Yapisi Tanimlama---
Sabit degerlerden olusan veri tipidir.
Bir degiskene sadece onceden belirlenmis isimlendirilmis sabit degerlerin atanmasini saglar.
Kodun okunabilirligini ve anlasilabilirligini arttirir.

---Enum Neden Kullanilir?---
Magic number(anlamsiz sayi) kullanimini onler.
Kodun daha okunabilir olmasini saglar.
Hata yapma ihtimalini azaltir.
Sabit degerler gruplandirilmis olur.

---Enum Tanimlama---
enum Istanbul
{
    Besiktas,       //0
    Bahcelievler,   //1
    Mecidiyekoy,    //2
    Kucukcekmece,   //3
    Beyoglu,        //4
    Eminonu,        //5
    Uskudar,        //6
};

Enumeration'da on tanimli olarak ilk deger 0, sonraki degerler ardisik olarak devam eder.

typedef enum
{
    Besiktas,       //0
    Bahcelievler,   //1
    Mecidiyekoy,    //2
    Kucukcekmece,   //3
    Beyoglu = 100,  //100 (manuel deger atandi)
    Eminonu,        //101
    Uskudar,        //102
}Istanbul;

Yine ilk deger 0'dan baslar.
Manuel atama varsa, sonraki elemanlar bu degerin 1 fazlasi seklinde devam eder.
*/


//SORU 1: Enum kullanarak ay bilgisini ekrana yazdirma
typedef enum
{
    OCAK = 1,
    SUBAT,
    MART,
    NISAN,
    MAYIS,
    HAZIRAN,
    TEMMUZ,
    AGUSTOS,
    EYLUL,
    EKIM,
    KASIM,
    ARALIK,
}aylar;

void ayi_goster(aylar zaman)
{
    switch(zaman)
    {
        case OCAK:
        printf("Ocak");
        break;

        case SUBAT:
        printf("Subat");
        break;

        case MART:
        printf("Mart");
        break;

        case NISAN:
        printf("Nisan");
        break;

        case MAYIS:
        printf("Mayis");
        break;

        case HAZIRAN:
        printf("Haziran");
        break;

        case TEMMUZ:
        printf("Temmuz");
        break;

        case AGUSTOS:
        printf("Agustos");
        break;

        case EYLUL:
        printf("Eylul");
        break;

        case EKIM:
        printf("Ekim");
        break;

        case KASIM:
        printf("Kasim");
        break;

        case ARALIK:
        printf("Aralik");
        break;

        default:
        printf("Boyle bir ay yok");
        break;
    }
}

int main()
{
    aylar zaman = HAZIRAN;
    ayi_goster(zaman);

    return 0;
}