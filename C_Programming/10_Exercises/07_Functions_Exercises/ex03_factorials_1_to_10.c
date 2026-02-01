#include <stdio.h>

//SORU: 1'den 10'a kadar her sayinin faktoriyelini fonksiyon kullanarak hesaplayiniz.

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
    int sayi = 1;

    do
    {
        printf("%d! = %d\n", sayi, faktoriyel(sayi));
        sayi++;
    } while (sayi <= 10);

    return 0;
}