#include <stdio.h>

//SORU: a ve b degiskenlerine iki tam sayiyi girdi olarak ve yerini degistiren program yaziniz.

int main()
{
    int a, b, gecici;

    printf("a ve b sayilarini giriniz.\n");
    scanf("%d %d", &a, &b);

    printf("Yer degistirmeden once a = %d, b = %d\n", a, b);

    gecici = a;
    a = b;
    b = gecici;

    printf("Yer degistirmeden sonra a = %d, b = %d", a, b);

    return 0;
}
