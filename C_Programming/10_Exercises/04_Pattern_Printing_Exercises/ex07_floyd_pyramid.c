#include <stdio.h>

//SORU: Floyd ucgeni olusturunuz.
//Floyd ucgeni: Ardisik sayilardan olusan ucgendir.

int main()
{
    int i, j, satir, sayi = 0;

    printf("Satir sayisini giriniz.\n");
    scanf("%d", &satir);
    printf("\n");

    for(i = 1; i <= satir; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ", sayi);
            sayi++;
        }
        printf("\n");
    }

    return 0;
}