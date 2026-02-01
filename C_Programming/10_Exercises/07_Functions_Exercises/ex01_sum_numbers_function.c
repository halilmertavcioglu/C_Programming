#include <stdio.h>

//Klavyeden girilen iki tamsayinin toplamini fonksiyon kullanarak hesaplayiniz.

int sayilar_toplami(int sayi1, int sayi2)
{
    return sayi1 + sayi2;
}

int main()
{
    int sayi1, sayi2;

    printf("Iki adet sayi giriniz.\n");
    scanf("%d %d", &sayi1, &sayi2);
    printf("Girilen sayilarin toplami = %d", sayilar_toplami(sayi1, sayi2));

    return 0;
}