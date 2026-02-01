#include <stdio.h>
#include <string.h>

//SORU: Girilen string bir ifadedeki harfler disindaki tum karakterleri silip ekrana bastiriniz.

int main()
{
    char yazi[100];
    char yeni_yazi[100];
    int i = 0, j = 0;

    printf("Bir yazi giriniz.\n");
    fgets(yazi, 100, stdin);

    do
    {
        if((yazi[i] >= 'a' && yazi[i] <= 'z') || (yazi[i] >= 'A' && yazi[i] <= 'Z'))
        {
            yeni_yazi[j++] = yazi[i];
        }
        i++;
    } while (yazi[i] != '\0');
    yeni_yazi[j] = '\0';
    printf("Harfler disindaki tum karakterler silindikten sonra: %s", yeni_yazi);

    return 0;
}