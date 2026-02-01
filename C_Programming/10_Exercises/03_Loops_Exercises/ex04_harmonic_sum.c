#include <stdio.h>

/*SORU: Kullanicidan bir n degeri girmesini isteyin.
1 + 1/2 + 1/3 + 1/n degerini hesaplayin.*/

int main()
{
    int sayi, i;
    float sonuc = 0;

    do
    {
        printf("Bir deger giriniz.\n");
        scanf("%d", &sayi);
    } while (sayi < 1);

    for(i = 1; i <= sayi; i++)
    {
        sonuc += (float) 1/i;
    }
    printf("Harmonik toplamin sonucu = %.4f", sonuc);

    return 0;
}