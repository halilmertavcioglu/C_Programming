#include <stdio.h>

//SORU: Klavyeden negatif bir degere kadar surekli sayi isteyen program yaziniz.

void sayi_iste()
{
    int sayi;

    while(1)
    {
        printf("Negatif bir sayi giriniz.\n");
        scanf("%d", &sayi);
        if(sayi <= 0)
        {
            printf("Girilen sayi= %d", sayi);
            break;
        }
    }
}

int main()
{
    sayi_iste();

    return 0;
}