#include <stdio.h>
#include <stdbool.h>
//SORU: Girilen sayinin asal olup olmadigini bulunuz.
//0 ve 1 asal sayi degildir.

int main()
{
    int sayi, i;
    bool asalmi = true;

    printf("Bir sayi giriniz.\n");
    scanf("%d", &sayi);

    if(sayi == 0 || sayi == 1)
    {
        asalmi = false;
    }
    for(i = 2; i <= sayi / 2; i++)
    {
        if(sayi % i == 0)
        {
            asalmi = false;
            break;
        }
    }
    if(asalmi)
    {
        printf("%d sayisi asaldir.", sayi);
    }
    else
    {
        printf("%d sayisi asal degildir.", sayi);
    }

    return 0;
}