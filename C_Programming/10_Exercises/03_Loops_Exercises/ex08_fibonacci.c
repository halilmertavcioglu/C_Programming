#include <stdio.h>

/*SORU: Kullanicinin girdigi n sayisi kadar Fibonacci sayisi hesaplayip ekrana bastiriniz.
Fibonacci serisi: 0, 1, 1, 2, 3, 5, 8, 13, 21...*/

int main()
{
    int x, i, sayi1 = 0, sayi2 = 1, sonraki;
    printf("Kac adet Fibonacci sayisi girilecek?\n");
    scanf("%d", &x);

    for(i = 1; i <= x; i++)
    {
        if(i == 1)
        {
            printf("%d ", sayi1);
            continue;
        }
        if(i == 2)
        {
            printf("%d ", sayi2);
            continue;
        }

        sonraki = sayi1 + sayi2;
        sayi1 = sayi2;
        sayi2 = sonraki;
        printf("%d ", sonraki);
    }

    return 0;
}