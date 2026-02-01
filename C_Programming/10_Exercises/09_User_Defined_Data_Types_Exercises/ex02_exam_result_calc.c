#include <stdio.h>

/*SORU: Bir ogretmen 30 kisilik sinifta 10 soruluk coktan secmeli sorulardan olusan bir sinav vermistir.
Bu sinavda her sorunun 4 sikki bulunmakta ve 4 yanlisin bir dogruyu goturmektedir.
Bu programda bir ogrencinin okul numarasini ve cevaplarini iceren bir yapi tanimlayiniz.
Sinifta bulunan her ogrencinin okul numarasini ve cevaplarini bu yapi dizisine okuyunuz.
Daha sonra ogretmenin hazirladigi cevap anahtarini bir karakter dizinde okuyunuz.
Her ogrencinin 10 uzerinden aldigi notu hesaplayiniz.
Her ogrencinin okul numarasi ile, hesaplanan sinav sonucunu bir baska yapi dizinde tutunuz.
Sonuclari ekrana bastiriniz.*/

struct ogrenci_bilgi
{
    int no;
    char cevap[11];
};

struct sonuc_bilgisi
{
    int no;
    float not;
};

int main()
{
    struct ogrenci_bilgi ogrenci[30];
    struct sonuc_bilgisi sonuc[30];
    char cevap_anahtari[11];
    int i, j, dogru, yanlis;

    printf("Cevap anahtarini giriniz.\n");
    for(i = 0; i < 10; i++)
    {
        scanf(" %c", &cevap_anahtari[i]);
    }

    printf("Ogrenci bilgilerini giriniz.\n");
    for(j = 0; j < 30; j++)
    {
        printf("Ogrenci numarasi\n");
        scanf("%d", &ogrenci[j].no);

        dogru = yanlis = 0;

        printf("10 sorunun cevaplarini giriniz:\n");
        for(i = 0; i < 10; i++)
        {
            printf("%d. Soru: ", i + 1);
            scanf(" %c", &ogrenci[j].cevap[i]);

            if(cevap_anahtari[i] == ogrenci[j].cevap[i])
            {
                dogru++;
            }
            else
            {
                yanlis++;
            }
        }
        sonuc[j].no = ogrenci[j].no;
        printf("Dogru = %d Yanlis = %d\n", dogru, yanlis);
        sonuc[j].not = dogru - (yanlis / 4.0);
    }

    printf("---Genel Sonuclar---\n");
    for(j = 0; j < 30; j++)
    {
        printf("Ogrenci no = %d Aldigi not = %.2f\n", sonuc[j].no, sonuc[j].not);
    }

    return 0;
}