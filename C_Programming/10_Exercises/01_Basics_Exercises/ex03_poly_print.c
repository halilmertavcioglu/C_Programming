#include <stdio.h>

//SORU: Kullanicidan a, b, c, x degerleri girmesini isteyiniz ve ax^2 + bx + c denklemini konsola bastiriniz.

int main()
{
    int a, b, c, x, denklemcarpimi;

    printf("Denklemin katsayilarini giriniz.\n");
    scanf("%d %d %d %d", &a, &b, &c, &x);
    printf("a = %d, b = %d, c = %d, x = %d\n", a, b, c, x);

    denklemcarpimi = a * x * x + b * x + c;
    printf("Denklemin sonucu = %d", denklemcarpimi);

    return 0;
}
