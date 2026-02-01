#include <stdio.h>

/*SORU: Bir ucgenin acilarini girdi olarak alan ve bu ucgenin esitkenar, cesitkenar veya ikizkenar ucgen
olup olmadiginin programini yazan acilarinin ucgen olusturup olusturmadigini da kontrol eden program yazin.*/

int main()
{
    int a, b, c, toplam_aci;

    printf("Ucgenin acilarini giriniz.\n");
    scanf("%d %d %d", &a, &b, &c);
    printf("Girilen acilar a = %d, b = %d, c = %d\n", a, b, c);

    toplam_aci = a + b + c;

    if(toplam_aci == 180)
    {
        if(a == 60 && b == 60 && c == 60)
        {
            printf("Bu bir eskenar ucgendir.");
        }
        else if(a != b && a != c && b != c)
        {
            printf("Bu bir cesitkenar ucgendir.");
        }
        else if(a == b || a == c || b == c)
        {
            printf("Bu bir ikizkenar ucgendir.");
        }
    }
    else
    {
        printf("Ucgen olusturmaz.");
    }

    return 0;
}