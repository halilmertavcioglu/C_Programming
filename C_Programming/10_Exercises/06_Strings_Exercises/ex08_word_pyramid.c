#include <stdio.h>
#include <string.h>

/*SORU: Kullanicidan bir kelime aliniz ve asagidaki formatta ekrana bastiriniz.
P
P A
P A R
P A R I
P A R I S*/

int main()
{
    char kelime[100];
    int i, j;

    printf("Bir kelime giriniz.\n");
    scanf("%s", kelime);
    printf("Girilen kelime: %s\n", kelime);

    for(i = 0; i < (int)strlen(kelime); i++)
    {
        for(j = 0; j <= i; j++)
        {
            printf("%c ", kelime[j]);
        }
        printf("\n");
    }

    return 0;
}