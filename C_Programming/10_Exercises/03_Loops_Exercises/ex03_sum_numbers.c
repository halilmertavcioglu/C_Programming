#include <stdio.h>

//SORU: 1'den kullanicinin girdigi sayiya kadar olan sayilarin toplamini hesaplayiniz.

int main()
{
    int sayi, i, sonuc;

    printf("Sayi giriniz.\n");
    scanf("%d", &sayi);
    printf("Girilen sayi = %d\n", sayi);

    i = 1;
    sonuc = 0;

    while(i <= sayi)
    {
        if(i == sayi)
        {
            printf("%d ", i);
        }
        else
        {
            printf("%d + ", i);
        }
        sonuc = sonuc + i;
        i++;
    }
    printf("= %d\n", sonuc);

    return 0;
}