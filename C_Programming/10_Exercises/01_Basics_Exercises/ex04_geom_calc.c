#include <stdio.h>

/*SORU: Kullanicidan tam sayi kenarlari(a, b) ve yukseklik(h) bilgisini kullanarak bir dikdortgen prizmasinin
sirasiyla taban alanini, yanal alanlarinin toplamini, toplam alani ve hacmini ekrana bastiriniz.
taban alan = kisa kenar * uzun kenar
yanal alan = 2 * yukseklik(uzun kenar + kisa kenar)
hacim = kisa kenar * uzun kenar * yukseklik
toplam alan = 2 * ((kisa kenar * uzun kenar) + (kisa kenar * yukseklik) + (uzun kenar * yukseklik))*/

int main()
{
    int a, b, h, tabanalani, yanalalani, hacim, toplamalan;

    printf("Kenar alanlarini ve yuksekligi giriniz.\n");
    scanf("%d %d %d", &a, &b, &h);
    printf("a kenari = %d, b kenari = %d, yukseklik = %d\n", a, b, h);
    
    tabanalani = a * b;
    yanalalani = 2 * h * (a + b);
    hacim = a * b * h;
    toplamalan = 2 * ((a * b) + (a * h) + (b * h));

    printf("Taban alani = %d\n", tabanalani);
    printf("Yanal alani = %d\n", yanalalani);
    printf("Hacim = %d\n", hacim);
    printf("Toplam alan = %d\n", toplamalan);

    return 0;
}