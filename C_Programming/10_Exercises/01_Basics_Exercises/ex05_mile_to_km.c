#include <stdio.h>
#define MIL 1.609
/*SORU: Bir arabanin gittigi yolu mil cinsinden alan ve bunu kilometreye ceviren bir program yaziniz.
1 MIL = 1.609 KM*/

int main()
{
    float mil_yol, km_yol;

    printf("Mil cinsinden gittiginiz yolu giriniz.\n");
    scanf("%f", &mil_yol);

    km_yol = MIL * mil_yol;

    printf("Kilometre cinsinden alinan yol = %.2f KM\n", km_yol);

    return 0;
}