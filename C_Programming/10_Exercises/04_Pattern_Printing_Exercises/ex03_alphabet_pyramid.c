#include <stdio.h>

//SORU: Alfabeyi kullanarak yarim piramid olusturunuz.

int main()
{
    int i, j;
    char start = 'A', input;
    
    printf("Yarim piramidi sonlandirmak istediginiz karakteri giriniz.\n");
    scanf("%c", &input);
    printf("\n");

    for(i = 1; i <= (input - 'A' + 1); i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%c ", start);
        }
        start++;
        printf("\n");
    }

    return 0;
}