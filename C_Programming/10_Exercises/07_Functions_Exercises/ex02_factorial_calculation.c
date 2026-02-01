#include <stdio.h>

//SORU: Klavyeden girilen bir tamsayinin faktoriyelini fonksiyon kullanarak hesaplayiniz.

int faktoriyel(int sayi)
{
    int i = 1, sonuc = 1;

    do
    {
        sonuc *= i;
        i++;
    } while (i <= sayi);

    return sonuc;   
}

int main()
{
    int sayi;

    printf("Bir sayi giriniz.\n");
    scanf("%d", &sayi);

    printf("%d! = %d", sayi, faktoriyel(sayi));

    return 0;
}