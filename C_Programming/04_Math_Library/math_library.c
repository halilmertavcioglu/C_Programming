#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
============================================================
        C PROGRAMLAMA: MATEMATIK KUTUPHANESI
============================================================

ceil: Sayiyi yukariya dogru (tavana) yuvarlar.
floor: Sayiyi asagiya dogru (tabana) yuvarlar.
sqrt: Bir sayinin karekokunu hesaplar.
pow(x, y): x sayisinin y kadar ussunu alir.
abs: Tam sayilarin mutlak degerini alir(stdlib kutuphanesi gereklidir).
fabs: Ondalikli sayilarin(double/float) mutlak degerini alir.
*/

int main()
{
    printf("%.2f\n", ceil(4.3));
    printf("%.2f\n", floor(4.8));
    printf("%.2f\n", sqrt(81));
    printf("%.2f\n", pow(4,3));
    printf("%d,\n", abs(-20));
    printf("%.2f,\n", fabs(-120.44));

    return 0;
}
