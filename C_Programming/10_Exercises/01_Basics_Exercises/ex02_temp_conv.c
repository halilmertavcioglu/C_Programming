#include <stdio.h>

//SORU T(°C) = (T(°F) - 32) * 5/9 Fahrenheit derece tipinden degeri Santigrat olcegine donusturun.

int main()
{
    float fahr, sant;

    printf("Fahrenheit derecesini giriniz.\n");
    scanf("%f", &fahr);

    sant = (fahr - 32) * 5/9;

    printf("%.2f fahrenheit = %.2f santigrat derecedir.", fahr, sant);

    return 0;
}