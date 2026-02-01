#include <stdio.h>

/*SORU: Ankara - Istanbul arasi 450 kmdir.
Kullanicidan ne kadar surede gidildigini al ve aracin ortalama hizini bul.
Vort = alinan yol(x) / zaman(t)
*/

int main()
{
    int t, Vort, x = 450;

    printf("Ankara - Istanbul arasi kac saatte gidildi?\n");
    scanf("%d", &t);
    printf("Sure = %d saat\n", t);

    Vort = x / t;

    printf("Aracin ortalama hizi = %d", Vort);

    return 0;
}