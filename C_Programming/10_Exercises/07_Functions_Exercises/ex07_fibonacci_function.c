#include <stdio.h>

/*SORU: Klavyeden kac adet Fibonacci sayisi uretilecegi bilgisi girilerek program yaziniz.
Fibonacci sayisi: Her sayinin kendinden onceki sayi ile toplanmasi sonucu olusan sayi.
0 1 1 2 3 5 8 13 21 34...*/

void fibonacci(int sayi)
{
    int sayi1 = 0, sayi2 = 1, i = 0, sonraki;

    do
    {
        if(i <= 1)
        {
            sonraki = i;
        }
        else
        {
            sonraki = sayi1 + sayi2;
            sayi1 = sayi2;
            sayi2 = sonraki;
        }
        i++;
        printf("%d ", sonraki);
    } while (i < sayi);
}

int main()
{
    int sayi;

    printf("Kac adet Fibonacci sayisi girilirsin?\n");
    scanf("%d", &sayi);

    fibonacci(sayi);

    return 0;
}