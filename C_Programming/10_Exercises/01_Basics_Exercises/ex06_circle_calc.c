#include <stdio.h>
#define PI 3.14

/*SORU: Yaricap degerini kullanicidan isteyip bu dairenin alanini ve cevresini hesaplayiniz.
alan = PI * r^2
cevre = 2 * PI * r
*/

int main()
{
    float daire_alani, daire_cevresi, r;

    printf("Yaricap degerini giriniz.\n");
    scanf("%f", &r);
    printf("Yaricap degeri = %.2f\n", r);

    daire_alani = PI * r * r;
    daire_cevresi = 2 * PI * r;

    printf("Dairenin alani = %.2f Dairenin cevresi = %.2f", daire_alani, daire_cevresi);

    return 0;
}