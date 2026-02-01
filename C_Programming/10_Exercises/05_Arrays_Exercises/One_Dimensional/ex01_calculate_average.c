#include <stdio.h>

/*SORU: Kullanicidan n tane sayi aliniz ve bunlarin ortalamasini bulunuz.
Girdiginiz n degerinin 0 ile 100 arasinda olmasina dikkat ediniz.*/

int main()
{
    int sayilarim[100];
    int i, n = 0;
    float ortalama, toplam = 0;

    while(n <= 0 || n >= 100)
    {
        printf("Kac adet sayi gireceksiniz?\n");
        scanf("%d", &n);
    }

    for(i = 0; i < n; i++)
    {
        printf("%d. sayim = ", i + 1);
        scanf("%d", &sayilarim[i]);
        toplam = toplam + sayilarim[i];
    }

    ortalama = toplam / n;
    printf("Ortalama = %.2f\n", ortalama);
    printf("Toplam = %.2f", toplam);

    return 0;
}