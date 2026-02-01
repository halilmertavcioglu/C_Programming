#include <stdio.h>

//SORU: Kullanicidan sayi aliniz ve bu sayinin 10'a kadar olan carpimini ekrana bastiriniz.

int main()
{
    int sayi, i;

    printf("Bir sayi giriniz.\n");
    scanf("%d", &sayi);
    printf("Girilen sayi = %d\n", sayi);

    for(i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d\n", sayi, i, sayi * i);
    }

    return 0;
}