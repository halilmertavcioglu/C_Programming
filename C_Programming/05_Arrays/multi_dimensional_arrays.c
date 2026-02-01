#include <stdio.h>

/*
============================================================
        C PROGRAMLAMA: COK BOYUTLU SAYI DIZILERI
============================================================

Tanim: Satir ve sutunlardan olusan tablo yapisindaki dizilerdir.
Yapi: veri_tipi dizi_ismi [satir sayisi][sutun sayisi];

---Tanimlama ve Atama---
int matris[3][3]: 3 satir ve 3 sutundan olusan toplam 9 elemanli bos bir matris.
int matris[2][2] = {{1, 2}, {3, 4}}: Elemanlari bastan belirlenmis 2x2'lik matris.
int matris[0][1] = 50: Matrisin ilk satir, ikinci sutunundaki elemaninin degeri 20 demektir.

---Matris Ozellikleri---
Indis mantigi: Ilk koseli parantez satiri, ikinci koseli parantez sutunu ifade eder.
Indisler her zaman 0'dan baslar. 

--Matris Yazdirma ve Okuma---
printf("%d", matris[i][j]): i = satir, j = sutun'daki elemanlari ekrana yazdirir.
scanf("%d", &matris[i][j]): Kullanicidan alinan degeri matrisin ilgili hucresine kaydeder.
*/

int main()
{
    /*SORU 1: Birim Matris Olusturma (10x10)
    int mat[10][10];
    int i, j;

    for(i = 0; i < 10; i++)
    {
        for(j = 0; j < 10; j++)
        {
            if(i == j)
            {
                mat[i][j] = 1;
            }
            else
            {
                mat[i][j] = 0;
            }
        }
    }

    for(i = 0; i < 10; i++)
    {
        for(j = 0; j < 10; j++)
        {
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }*/


    //SORU 2: Matrislerde Toplama İslemi
    int dizi1[3][4] = {{1, 2, 5, 7}, {5, 4, 8, 6}, {7, 1, 6, 5}};
    int dizi2[3][4] = {{1, 8, 5, 7}, {1, 2, 4, 6}, {3, 7, 9, 1}};
    int toplam[3][4];
    int i, j;

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            toplam[i][j] = dizi1[i][j] + dizi2[i][j];
        }
    }
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("%4d", toplam[i][j]);
        }
        printf("\n");
    }

    return 0;
}