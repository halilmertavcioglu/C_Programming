#include <stdio.h>

/*SORU: Kullanicinin girdigi iki tamsayidan, ilkinin ikincisi ile karsilastirilip esit olup olmadigini,
eger esit degilse ilkinin ikincisinden buyuk mu yoksa kucuk mu oldugunu gosteren program yaziniz.*/

int main()
{
    int x, y;

    printf("x ve y sayilarini giriniz.\n");
    scanf("%d %d", &x, &y);

    if(x == y)
    {
        printf("x ve y sayilari birbirine esittir.");
    }
    else
    {
        printf("x ve y sayilari esit degildir.\n");
        if(x > y)
        {
            printf("x sayisi y sayisindan buyuktur.");
        }
        else
        {
            printf("x sayisi, y sayisindan kucuktur.");
        }
    }

    return 0;
}