#include <stdio.h>

/*SORU: Kullanici tarafindan girilen bir n pozitif tamsayinin karekokun bulunmasini yaziniz.
sqrt kullanmadan programi fonksiyon kullanarak yaziniz.*/

double karekok_bul(double sayi)
{
    double karekok;
    int i = 0;

    if(sayi > 0)
    {
        karekok = sayi / 2;
        do
        {
            karekok = ((karekok * karekok) + sayi) / (2 * karekok);
            i++;
        } while (i < 50);
        return karekok;
    }
    else
    {
        printf("Lutfen gecerli bir sayi giriniz.");
        return -1;
    }
}

int main()
{
    double sayi;

    printf("Karekoku girilecek sayiyi giriniz.\n");
    scanf("%lf", &sayi);

    printf("%.4lf sayisinin karekoku = %.4lf", sayi, karekok_bul(sayi));

    return 0;
}