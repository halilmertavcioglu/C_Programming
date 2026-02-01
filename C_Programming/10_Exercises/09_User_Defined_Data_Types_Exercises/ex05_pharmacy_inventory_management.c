#include <stdio.h>
#define N 100

/*SORU: Bir eczane stoklarinda bulunan ilaca ait bilgileri saklamak istemektedir.
Bunun icin asagida verilen yapi kullanilmaktadir.
Verilen yapiyi kullanarak 100 adet ilac bilgisini tutunuz.
Ilac adedi 20 ve altinda olan ilaclarin adlarini bulmaya yarayan kodu yaziniz.

typedef struct
{
    char ilac_adi[20];
    int adet;
    int fiyat;
}data;*/

typedef struct
{
    char ilac_adi[20];
    int adet;
    int fiyat;
}data;

int main()
{
    data veriler[N];

    for(int i = 0; i < N; i++)
    {
        printf("Ilacin adini giriniz.\n");
        fgets(veriler[i].ilac_adi, 20, stdin);

        printf("Ilacin adedini giriniz.\n");
        scanf("%d", &veriler[i].adet);
        getchar();

        printf("Ilacin fiyatini giriniz.\n");
        scanf("%d", &veriler[i].fiyat);
        getchar();
    }

    printf("Ilacin adi\n");
    for(int i = 0; i < N; i++)
    {
        if(veriler[i].adet <= 20)
        {
            printf("%s\n", veriler[i].ilac_adi);
        }
    }

    return 0;
}