#include <stdio.h>

//SORU: Kullanicidan sayi aliniz ve bu sayinin 13 ve/veya 17'ye kalansiz bolunup bolunmedigini kontrol ediniz.

int main()
{
    int sayi;

    printf("Bir sayi giriniz.\n");
    scanf("%d", &sayi);
    printf("Girilen sayi = %d\n", sayi);

    if(sayi % 13 == 0 && sayi % 17 == 0)
    {
        printf("Sayi 13 ve 17'ye kalansiz bolunur.");
    }
    else if(sayi % 13 == 0)
    {
        printf("Sayi 13'e kalansiz, 17'ye kalanli bolunur.");
    }
    else if(sayi % 17 == 0)
    {
        printf("Sayi 17'ye kalansiz, 13'e kalanli bolunur.");
    }
    else
    {
        printf("13 ve 17'ye kalanli bolunur.");
    }

    return 0;
}