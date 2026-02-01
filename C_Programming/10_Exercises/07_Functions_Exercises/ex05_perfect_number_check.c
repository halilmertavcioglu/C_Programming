#include <stdio.h>

/*SORU: Kendisi haric pozitif tam bolenlerinin toplami kendisine esit olan sayilara mukemmel sayi denir.
Buna gore klavyeden girilen bir sayinin mukemmel olup olmadigini fonksiyon kullanarak bulunuz.*/

int mukemmel(int sayi)
{
    int i = 1, toplam = 0;

    do
    {
        if(sayi % i == 0)
        {
            toplam += i;
        }
        i++;
    } while (i < sayi);

    return (toplam == sayi);
}

int main()
{
    int sayi;

    printf("Bir sayi giriniz.\n");
    scanf("%d", &sayi);

    if(mukemmel(sayi))
    {
        printf("%d sayisi mukemmel sayidir.\n", sayi);
    }
    else
    {
        printf("%d mukemmel sayi degildir.", sayi);
    }

    return 0;
}