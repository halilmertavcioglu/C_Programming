#include <stdio.h>

//SORU: Kullanicidan 3 farkli sayi al ve hangisi en buyuk hangisi en kucuk ekrana bastir.

int main()
{
    int a, b, c, min, max;

    printf("3 adet a, b ve c sayisi giriniz.\n");
    scanf("%d %d %d", &a, &b, &c);
    printf("Girilen sayilar a = %d, b = %d, c = %d\n", a, b, c);

    max = b;
    if(a > max)
    {
        max = a;
    }
    else if(c > max)
    {
        max = c;
    }
    printf("En buyuk sayi = %d\n", max);

    min = c;
    if(a < min)
    {
        min = a;
    }
    else if(b < min)
    {
        min = b;
    }
    printf("En kucuk sayi = %d\n",min);

    return 0;
}