#include <stdio.h>

/*
============================================================
            C PROGRAMLAMA: BASIT ALGORITMALAR        
============================================================

---Sayiyi Ters Cevirme---
Mantik: Sayiyi sagdan parcalayip, soldan yeniden insa etmek.

int sayi, kalan, ters = 0;

kalan = sayi % 10;              //Son basamagi ayir.
ters = ters * 10 + kalan;       //Mevcut tersi sola kaydir ve yeni basamaga ekle.
sayi = sayi / 10;               //Orjinal sayiyi kucult.


---Sayinin Yerini Degistirme---
Mantik: Bu yöntemde sayıları birbirinin içine "hapsedip" sonra geri çıkarıyoruz.

int a, b, gecici;

gecici = a;                     //a'nin degerini guvenli bir yere al.
a = b;                          //b'nin degerini a'nin yerine yaz.
b = gecici;                     //Guvenli yerdeki eski a degerini, b'nin uzerine yaz.


---Faktoriyel Hesaplama---
Mantik: Belirlenen sayiya ve kosula kadar butun sayilari birbirleriyle carpmak.

int faktoriyel = 1, sayi, i = 1;

faktoriyel *= i;                //Mevcut sonucu i ile carp.
i++;                            //Bir sonraki sayiya gec.


---Basamak Toplami---
Mantik: Sayinin her bir basamagini tek tek cekip toplama eklemek.

int sayi, toplam = 0;

toplam = toplam + sayi % 10;    //Son basamagi bul ve mevcut toplama ekle.
sayi = sayi / 10;               //Sayiyi bir basamak kucult.


---Asal Sayi Kontrolu---
Mantik: 2'den başlayarak sayının kendisine kadar bölen aramak.

int sayi, asal = 1;

if(sayi % i == 0)               //Eger sayi i'ye tam olarak bolunuyorsa(kalan 0 ise)
{
    asal = 0;                   //Asallik bozulur.
}


---Fibonacci Serisi Hesaplama---
Mantik: Her sayının kendisinden önceki iki sayının toplamı olması.

int sayi1, sayi2, toplam;

sonraki = sayi1 + sayi2;        //Sonraki terimi bul.
sayi1 = sayi2;                  //Birinci sayiyi ileri kaydir.
sayi2 = sonraki;                //Ikinci sayiyi yeni bulunan toplama esitle.


---Armstrong Sayisi Bulma---
Mantik: Basamakların küpü (veya n. kuvveti) toplamının sayıya eşit olması.

int sayi, kalan, sonuc;

kalan = sayi % 10;                          //Basamagi ayir.
sonuc = sonuc + (kalan * kalan * kalan);    //Basamagin kupunu ekle.
sayi = sayi / 10;                           //Sayiyi kucult.
*/

int main()
{
    printf("Hello World!");

    return 0;
}