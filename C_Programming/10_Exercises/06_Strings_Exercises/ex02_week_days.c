#include <stdio.h>
#include <string.h>

//SORU: Haftanin gunlerini 1 ile 7 arasinda bir deger girerek do while dongusu kullanarak yaziniz.

int main()
{
    char gun[7][50] = {"Pazartesi", "Sali", "Carsamba", "Persembe", "Cuma", "Cumartesi", "Pazar"};
    int n;

    do
    {
        printf("1 ile 7 arasimmda sayi giriniz.\n");
        scanf("%d", &n);
    }while(n < 1 || n > 7);

    printf("Girilen sayi = %d\n",n);
    printf("Esdeger gun = %s",gun[n - 1]);

    return 0;
}