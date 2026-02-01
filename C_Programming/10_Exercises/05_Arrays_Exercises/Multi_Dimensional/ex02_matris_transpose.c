#include <stdio.h>

//SORU: Matrisin transposesini bulunuz.

int main()
{
    int ana_matris[10][10], transpose_matris[10][10];
    int i, j, satir, sutun;

    printf("Satir ve sutun sayisini giriniz.\n");
    scanf("%d%d", &satir, &sutun);

    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            printf("Ana matris[%d][%d]", i, j);
            scanf("%d", &ana_matris[i][j]);
        }
    }
    printf("Ana matris = \n");

    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            printf("%4d", ana_matris[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < satir; i++)
    {
        for(j = 0; j < sutun; j++)
        {
            transpose_matris[j][i] = ana_matris[i][j];
        }
    }
    printf("Transpose matris = \n");
    for(i = 0; i < sutun; i++)
    {
        for(j = 0; j < satir; j++)
        {
            printf("%4d", transpose_matris[i][j]);
        }
        printf("\n");
    }

    return 0;
}