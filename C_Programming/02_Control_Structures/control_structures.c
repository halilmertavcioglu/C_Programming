#include <stdlib.h>
#include <stdio.h>

/*
============================================================
            C PROGRAMLAMA: KONTROL YAPILARI
============================================================

---Karar Yapilari(If-Else)---
if: Belirtilen kosul dogruysa, ilgili blok icindeki kodlar calistirilir.
else if: Ilk kosul saglanmazsa, yeni bir kosulu kontrol etmek icin kullanilir.
else: if ve else if bloklarindaki kosullarin hicbiri saglanmadiginda calisan bloktur. 

--- Ic Ice Yapilar---
nested if: Bir if blogunun icine yazilan baska bir if yapisidir.
Birden fazla kademeli kontrol gerektiren durumlarda kullanilir.

---Coklu Secim Yapilari(Switch-Case)---
switch: Bir degiskenin degerini farkli durumlarla karsilastiran coklu karar yapisidir.
case: Switch icinde kontrol edilen ve eslestiginde calisan her bir durumu ifade eder.
default: Hicbir case eslesmezse calisan, else gorevi goren kisimdir.
break: Switch yapisindan cikisi saglar. Kullanilmazsa sonraki case bolumune gecer.*/

int main()
{
    /*SORU 1: Giris dogrulamali sayi karsilastirma (if-else/nested if)
    int x, y;

    printf("x ve y sayilarini giriniz.\n");
    if(scanf("%d%d",&x, &y) == 2)
    {    
        printf("Girilen sayilar x= %d, y=%d\n", x, y);

        if(x > y)
        {
            printf("x en buyuk sayidir.");
        }
        else if(x < y)
        {
            printf("y en buyuk sayidir.");
        }
        else
        {
            printf("x ve y sayilari birbirine esittir.");
        }
    }
    else
    {
        printf("Tanimsiz karakter girdiniz.");
    }*/


    /*SORU 2: Tek-cift sayi bulma (if-else)
    int x;

    printf("x sayisi giriniz.\n");
    scanf("%d", &x);
    printf("Girilen sayi: %d\n", x);

    if(x % 2 == 0)
    {
        printf("Girilen x sayisi cifttir.");
    }
    else
    {
        printf("Girilen x sayisi tektir.");
    }*/


    /*SORU 3: Kisinin yasal olarak oy kullanip kullanamayacagini hesaplayiniz (if-else)
    int vatandas;
    
    printf("Vatandasin yasi kactir?\n");
    scanf("%d", &vatandas);
    printf("Vatandasin yasi = %d\n", vatandas);

    if(vatandas >= 18)
    {
        printf("Vatandas oy kullanma hakkina sahiptir.");
    }
    else
    {
        printf("Vatandas oy kullanamaz.");
    }*/


    /*SORU 4: Haftanin gunleri hesaplamasi (Switch-case/default)
    int gun = 22;

    switch(gun)
    {
        case 1:
        printf("Pazartesi");
        break;

        case 2:
        printf("Sali");
        break;

        case 3:
        printf("Carsamba");
        break;

        case 4:
        printf("Persembe");
        break;

        case 5:
        printf("Cuma");
        break;

        case 6:
        printf("Cumartesi");
        break;

        case 7:
        printf("Pazar");
        break;

        default:
        printf("Gecersiz gun");
        break;
    }*/


    //SORU 5: Dort islem hesap makinesi (switch-case/if-else/default)
    float x, y;
    char op;

    printf("x ve y sayilarini giriniz.\n");
    scanf("%f%f", &x, &y);

    printf("yapilacak islemi seciniz(+ - * /).\n");
    scanf(" %c", &op);

    switch(op)
    {
        case '+':
        printf("%.2f + %.2f = %.2f", x, y, x + y);
        break;

        case '-':
        printf("%.2f - %.2f = %.2f", x, y, x - y);
        break;

        case '*':
        printf("%.2f * %.2f = %.2f", x, y, x * y);
        break;

        case '/':
        if(y != 0)
        {
            printf("%.2f / %.2f = %.2f", x, y, x / y);
        }
        else
        {
            printf("Hata: Bir sayi 0'a bolunemez!");
        }
        break;

        default:
        printf("Gecersiz islem.");
        break;
    }

    return 0;
}