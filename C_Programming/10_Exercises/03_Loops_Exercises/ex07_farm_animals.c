#include <stdio.h>
#define tavhiz 0.038
#define kushiz 0.012

/*SORU: Bir ciftlikteki tavsanlarin sayisi 1042 iken, kuslarin sayisi 2272'dir.
Bir yilda tavsanlar %3.8 oraninda artarken, kuslar %1.2 oraninda artiyor.
Tavsanlar kac yil sonra kuslari gecer?*/

int main()
{
    float tavsan = 1042, kus = 2272;
    int yil = 0;

    while(tavsan < kus)
    {
        tavsan = tavsan + tavsan * tavhiz;
        kus = kus + kus * kushiz;
        yil++;
        printf("%d yil: tavsanlar = %d, kuslar = %d\n", yil, (int)tavsan, (int)kus);
    }
    printf("%d yil sonra tavsanlar, kuslari gecer.", yil);

    return 0;
}