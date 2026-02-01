#include <stdio.h>
#include <string.h>

//SORU: Girilen bir cumledeki karakterleri tek tek alt alta ekrana bastiriniz.

int main()
{
    char cumle[100];
    int i = 0;

    printf("Bir cumle giriniz.\n");
    fgets(cumle, 100, stdin);

    while(cumle[i] != '\0')
    {
        printf("%c\n", cumle[i]);
        i++;
    }

    return 0;
}