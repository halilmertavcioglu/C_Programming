#include <stdio.h>

//SORU: Pointer kullanarak 2 sayiyi toplayiniz.

int main()
{
    int sayi1, sayi2, toplam, *ptr1, *ptr2;

    ptr1 = &sayi1;
    ptr2 = &sayi2;

    printf("2 adet sayi giriniz.\n");
    scanf("%d %d", ptr1, ptr2);

    toplam = *ptr1 + *ptr2;
    printf("Toplam = %d", toplam);

    return 0;
}