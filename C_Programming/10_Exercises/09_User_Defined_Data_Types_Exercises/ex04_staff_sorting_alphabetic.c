#include <stdio.h>
#include <string.h>

/*SORU: Asagida verilen yapiyi kullanarak personel bilgilerinin alinmasini saglayiniz.
Personel adlarina gore a'dan z'ye alfabetik olarak personel bilgilerinin listelenmesini saglayiniz.

typedef struct personel
{
    int sifre;
    char ad[20];
    char soyad[20];
    int yas;
    float maas;
    char cinsiyet[20];
}kisiler;

void sirala(kisiler x[], int m);
void listele(kisiler x[], int m);*/

typedef struct personel
{
    int sifre;
    char ad[20];
    char soyad[20];
    int yas;
    float maas;
    char cinsiyet[20];
}kisiler;

void sirala(kisiler x[], int m)
{
    int i, j;
    kisiler t;

    for(i = 0; i < m - 1; i++)
    {
        for(j = i + 1; j < m; j++)
        {
            if(strcmp(x[i].ad, x[j].ad) > 0)
            {
                t = x[i];
                x[i] = x[j];
                x[j] = t;
            }
        }
    }
}

void listele(kisiler x[], int m)
{
    int i;

    for(i = 0; i < m; i++)
    {
        printf("%d %s %s %d %.2f %s\n", x[i].sifre, x[i].ad, x[i].soyad, x[i].yas, x[i].maas, x[i].cinsiyet);
    }
}

int main()
{
    int i, n;

    printf("Kac adet personel bilgisi tutulacagini giriniz.\n");
    scanf("%d", &n);

    kisiler bilgi[n];

    for(i = 0; i < n; i++)
    {
        printf("Sifre\n");
        scanf("%d", &bilgi[i].sifre);

        printf("Ad\n");
        scanf("%s", bilgi[i].ad);

        printf("Soyad\n");
        scanf("%s", bilgi[i].soyad);

        printf("Yas\n");
        scanf("%d", &bilgi[i].yas);

        printf("Maas\n");
        scanf("%f", &bilgi[i].maas);

        printf("Cinsiyet\n");
        scanf("%s", bilgi[i].cinsiyet);
    }

    sirala(bilgi, n);
    listele(bilgi, n);

    return 0;
}