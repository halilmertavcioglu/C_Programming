#include <stdio.h>

//SORU: Kullanicidan girilen 2 sayinin carpiminin pozitif mi, negatif mi yoksa 0 mi oldugunu gosteriniz.

int main()
{
    int x, y, sonuc;

    printf("x ve y sayilarini giriniz.\n");
    scanf("%d %d", &x, &y);

    if(x * y > 0)
    {
        printf("Carpimin sonucu pozitiftir.\n");
    }
    else if(x * y < 0)
    {
        printf("Carpimin sonucu negatiftir.\n");
    }
    else
    {
        printf("Carpimin sonucu 0'dir.\n");
    }
    sonuc = x * y;
    printf("Sonuc = %d", sonuc);

    return 0;
}
