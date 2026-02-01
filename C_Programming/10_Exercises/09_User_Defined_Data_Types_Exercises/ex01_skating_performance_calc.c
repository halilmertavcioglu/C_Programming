#include <stdio.h>

/*SORU: Bir buz pateni karsilasmasinda bir yarismacinin performansi 6.00 uzerinden puanlaniyor.
Bu yarismaci 10 hakem tarafindan degerlendirilmektedir.
Yarismacinin performans puani ise hakemlerin vermis oldugu en dusuk ve en yuksek puan atilip,
geri kalanlarin aritmetik ortalamasi alinarak bulunmaktadir.
Yazacaginiz programda yarismacinin adi, soyadi, performans puanini hesaplayip ekranda goruntuleyiniz.
Performans hesaplamasini tek parametreli bir fonksiyonda yapiniz.
Yarismaciya ait yapiyi parametre olarak almali ve performans puanini hesaplayarak geri dondurmelidir.*/

struct yarismaci_bilgi
{
    char isim[20], soyisim[20];
    float puan[10], performans;
};

float puan_hesaplama(struct yarismaci_bilgi patenci)
{
    int i;
    float max = 0.0, min = 6.0, sonuc = 0;

    for(i = 0; i < 10; i ++)
    {
        if(patenci.puan[i] > max)
        {
            max = patenci.puan[i];
        }
        if(patenci.puan[i] < min)
        {
            min = patenci.puan[i];
        }
        sonuc += patenci.puan[i];
    }

    sonuc = (sonuc - max - min) / 8;
    return sonuc;
}

int main()
{
    int i;
    struct yarismaci_bilgi patenci;

    printf("Yarismacinin adini ve soyadini giriniz.\n");
    scanf("%s %s", patenci.isim, patenci.soyisim);

    printf("Hakem puani\n");
    for(i = 0; i < 10; i++)
    {
        scanf("%f", &patenci.puan[i]);
    }
    patenci.performans = puan_hesaplama(patenci);
    printf("Performans puani = %.2f", patenci.performans);

    return 0;
}