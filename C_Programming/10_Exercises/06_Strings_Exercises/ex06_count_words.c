#include <stdio.h>
#include <string.h>

//SORU: Klavyeden girilen bir cumledeki kelime sayisini bulan bir program yaziniz.

int main()
{
    char cumle[100];
    int i = 0, sayac = 0;

    printf("Bir cumle giriniz.\n");
    fgets(cumle, 100, stdin);

    while(cumle[i] != '\0')
    {
        if(cumle[i] == ' ')
        {
            sayac++;
        }
        i++;
    }
    printf("Cumledeki kelime sayisi = %d", sayac + 1);

    return 0;
}