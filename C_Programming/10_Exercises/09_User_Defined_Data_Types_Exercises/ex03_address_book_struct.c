#include <stdio.h>

/*SORU: Adres defteri adinda bir yapi tanimlayiniz.
Tutulacak bilgiler: ad, soyad, tel, adres, posta kodu
Buna göre n adet kisinin bilgisini bir yapida tutunuz.*/

struct kisi_bilgisi
{
    char ad [20];
    char soyad[20];
    long int tel_no;
    char adres[100];
    long int posta_kodu;
};

int main()
{
    struct kisi_bilgisi kisi[100];
    int kisi_sayisi, i;

    printf("Kisi sayisini giriniz.\n");
    scanf("%d", &kisi_sayisi);
    getchar();

    for(i = 0; i < kisi_sayisi; i++)
    {
        printf("Kisinin adini giriniz.\n");
        scanf("%s", kisi[i].ad);
        getchar();

        printf("Kisinin soyadini giriniz.\n");
        scanf("%s", kisi[i].soyad);
        getchar();

        printf("Kisinin telefon numarasini giriniz.\n");
        scanf("%ld", &kisi[i].tel_no);
        getchar();

        printf("Kisinin adresi bilgilerini giriniz.\n");
        fgets(kisi[i].adres, 100, stdin);

        printf("Kisinin bulundugu yerin posta kodunu giriniz.\n");
        scanf("%ld", &kisi[i].posta_kodu);
        getchar(); 
    }

    return 0;
}