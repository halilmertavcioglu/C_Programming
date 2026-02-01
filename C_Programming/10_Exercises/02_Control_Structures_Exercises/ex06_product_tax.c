#include <stdio.h>
#define vergi_kitap 4.0
#define vergi_temel_gida 5.6
#define vergi_luks_kategori 19.6
#define KITAP 0
#define TEMELGIDA 1
#define LUKS 2

/*SORU: 3 adet urunumuz var. Kitap, temel gida, luks kategori.
Devlet her 3 gruba farkli oranlarda vergi uyguluyor.
Vergi Orani             Urunun Kodu
Kitap = %4                  0
Temel Gida = %5.6           1
Luks Kategori = %19.6       2

Kullanicidan istediginiz urunun kodunu ve fiyatini isteyiniz.
Daha sonra son fiyati ekrana bastiriniz.
*/

int main()
{
    int kod;
    float fiyat;

    printf("Urunun kodunu ve fiyatini giriniz.\n");
    scanf("%d %f", &kod, &fiyat);

    if(kod == KITAP)
    {
        printf("Urunun son fiyati: %.2f", fiyat + fiyat * vergi_kitap / 100);
    }
    else if(kod == TEMELGIDA)
    {
        printf("Urunun son fiyati: %.2f", fiyat + fiyat * vergi_temel_gida / 100);
    }
    else if(kod == LUKS)
    {
        printf("Urunun son fiyati: %.2f", fiyat + fiyat * vergi_luks_kategori / 100);
    }
    else
    {
        printf("Yanlis urun sectiniz.");
    }

    return 0;
}