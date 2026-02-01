#include <stdio.h>
#include <math.h>

/*SORU: Kullanicidan pozitif bir sayi giriniz.
Girdiginiz sayinin karekokunu hesaplayiniz.
Girilen sayi negatifse,, kullanicidan yeni bir sayi isteyiniz.
Girilen sayi 0 ise calismayi durdursun.
Girilen sayi pozitifse karakokunu hesaplayip kullanicinin yeni bir sayi girmesini isteyin
Bu dongu 0 girilene kadar devam edecek.*/

int main()
{
    float sayi;
    do
    {
        printf("Pozitif bir sayi giriniz.\n");
        scanf("%f", &sayi);
        if(sayi < 0)
        {
            printf("Hata: Girdiginiz sayi negatif.\n");
        }
        else if(sayi > 0)
        {
            printf("%.2f sayisinin karekoku = %.4f\n", sayi, sqrt(sayi));
        }
    } while (sayi != 0);
    printf("Program sonlandirildi.");

    return 0;
}