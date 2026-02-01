#include <stdio.h>

/*SORU: kullanicidan 2 adet matrisin satir sutun sayisini ve matris degerini aliniz.
Iki matrisin toplamini bulup ekrana bastiriniz.*/

int main()
{
    int a[100][100], b[100][100], toplam[100][100];
    int i, j, satir, sutun;

    printf("Satir ve sutun sayisini giriniz.\n");
    scanf("%d%d", &satir, &sutun); 

    printf("A matrisi elemanlarini giriniz.\n");
    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            printf("a[%d][%d]", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("B matrisi elemanlarini giriniz.\n");
    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            printf("b[%d][%d]", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            toplam[i][j] = a[i][j] + b[i][j];
        }
    }

    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            printf("%4d", toplam[i][j]);
        }
        printf("\n");
    }

    return 0;
}