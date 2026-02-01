#include <stdio.h>
#include <string.h>

//SORU: Girilen string ifadenin boyunu hesaplayiniz.

int main()
{
    char message[100];
    int uzunluk;

    printf("String bir ifade giriniz.\n");
    fgets(message, 100, stdin);

    uzunluk = strlen(message);
    printf("String ifadenin uzunlugu: %d", uzunluk);

    return 0;
}