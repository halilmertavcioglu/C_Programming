#include <stdio.h>

/*SORU: Pointer kullanarak 2 sayinin yerlerini degistiriniz.
Bu sayilari yer degistirmeden onceki ve sonraki halini konsola bastiriniz.*/

int main()
{
    int sayi1, sayi2, gecici;
    int *ptr1, *ptr2;

    ptr1 = &sayi1;
    ptr2 = &sayi2;

    printf("2 adet sayi giriniz.\n");
    scanf("%d %d", ptr1, ptr2);

    printf("---Yer degistirmeden once---\n");
    printf("sayi 1 = %d, sayi 2 = %d\n", *ptr1, *ptr2);
    printf("Sayilarin adresleri: sayi 1 = %p, sayi 2 = %p\n", (void*)ptr1, (void*)ptr2);

    gecici = sayi1;
    sayi1 = sayi2;
    sayi2 = gecici;

    printf("---Yer degistirmeden sonra---\n");
    printf("sayi 1 = %d, sayi 2 = %d\n", *ptr1, *ptr2);
    printf("Sayilarin adresleri: sayi 1 = %p, sayi 2 = %p\n", (void*)ptr1, (void*)ptr2);

    return 0;
}