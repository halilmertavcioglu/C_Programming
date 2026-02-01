#include <stdio.h>
#include <string.h>

//SORU: String bir ifadede kullanicinin girmis oldugu karakterin kac kere kullanildigini bulunuz.

int main()
{
    char message[100] = "C programlama yapiyoruz.";
    char karakter;
    int i, sayac = 0;

    printf("Bir karakter giriniz.\n");
    scanf("%c", &karakter);

    do
    {
        if(message[i] == karakter)
        {
            sayac++;
        }
        i++;
    } while (message[i] != '\0');

    printf("Girilen %c karakteri, %d kez kullanilmistir.\n", karakter, sayac);

    return 0;
}