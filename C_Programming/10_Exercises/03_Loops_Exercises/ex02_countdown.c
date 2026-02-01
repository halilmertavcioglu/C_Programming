#include <stdio.h>

/*SORU: While dongusu kullanarak kullanicidan pozitif bir deger aliniz.
Bu sayidan 1'e kadar olan degerleri bastiriniz.*/

int main()
{
    int sayi;
    
    printf("Sayi giriniz.\n");
    scanf("%d", &sayi);

    while(sayi != 0)
    {
        printf("%d ",sayi);
        sayi = sayi - 1;
    }

    return 0;
}