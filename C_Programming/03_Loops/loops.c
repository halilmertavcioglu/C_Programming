#include <stdio.h>

/*
============================================================
                C PROGRAMLAMA: DONGULER
============================================================

---For Dongusu---
Baslangic, kosul ve artis ifadeleri tek satirda tanimlanan sayac kontrollu dongudur.

---While Dongusu---
Belirli bir kosul dogru oldugu surece surekli olarak bir kod blogunu calistiran bir dongu yapisidir.

---Do While Dongusu---
Once bir kodun calistirildigi, ardindan kosulun kontrol edildigi bir dongu yapisidir.
Bu dongude kosul ne olursa olsun en az bir kez calistirilir.

---Kontrol Ifadeleri---
break: Donguyu tamamen sonlandirir ve dongu disina cikilmasini saglar.
continue: Dongunun sadece o anki adimini atlar ve bir sonraki tekrarina gecer.

---Ic Ice Donguler---
Bir dongunun baska bir dongu icinde kullanilmasidir.

---Sonsuz Donguler---
Kosulu her zaman dogru olan ve kendiliginden bitmeyen dongulerdir.*/

int main()
{
    /*SORU 1: Girilen sayiya kadar olan sayilarin toplamı (For Dongusu)
    int sayi, toplam = 0;

    printf("Sayi giriniz.\n");
    scanf("%d", &sayi);

    for(int i = 1; i <= sayi; i++)
    {
        toplam += i;
    }

    printf("Toplam: %d", toplam);*/


    /*SORU 2: Girilen sayidan geriye dogru sayma islemi (While Dongusu)
    int sayi;

    printf("Geriye dogru sayilmasi icin bir baslangic numarasi belirleyiniz.\n");
    scanf("%d", &sayi);
    printf("Girilen sayi = %d\n", sayi);

    while(sayi >= 0)
    {
        printf("%d\n", sayi);
        sayi--;
    }*/


    /*SORU 3: Pozitif sayi alana kadar devam eden dongu (Do While Dongusu)
    int sayi;

    do
    {
        printf("Sayi giriniz.\n");
        scanf("%d", &sayi);
        if(sayi <= 0)
        {
            printf("Girilen sayi negatiftir. Pozitif sayi giriniz.");
        }
    } while (sayi <= 0);

    printf("Girdiginiz pozitif sayi = %d", sayi);*/

    
    //SORU 4: Dongu kontrol ifadeleri (Break-Continue)
    int i;
    
    for(i = 0; i <= 15; i++)
    {
        if(i == 6)
        {
            continue;
        }
        if(i == 13)
        {
            break;
        }
        printf("%d\n", i);
    }

    return 0;
}