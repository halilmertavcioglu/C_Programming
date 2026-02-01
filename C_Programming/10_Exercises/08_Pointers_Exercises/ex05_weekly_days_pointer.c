#include <stdio.h>

/*SORU: Kullanicidan 1 ile 7 arasinda bir deger girmesini isteyiniz.
Bu degerler haftanin gunlerini belirtiyor olsun.
7 adet karakter dizisi, yani haftanin gunlerini tutan bir pointer yaziniz.*/

int main()
{
    char *gun[7] = {"Pazartesi", "Sali", "Carsamba", "Persembe", "Cuma", "Cumartesi", "Pazar"};
    int i;

    do
    {
        printf("1 ile 7 arasinda bir sayi giriniz.\n");
        scanf("%d", &i);
    } while (i <= 0 || i > 7);
    
    printf("%d numarali haftanin gunu = %s", i, gun[i - 1]);

    return 0;
}