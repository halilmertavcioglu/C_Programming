#include <stdio.h>
#include <stdlib.h>

/*
============================================================
                C PROGRAMLAMA: POINTER
============================================================

---Pointer Tanimlama---
Pointer, bir degiskenin degerini degil, bellekteki adresini tutar.
Pointer sayesinde, isaret edilen adresteki gercek degere erisilebilir.
Pointer'lar uzerinde yapilan islemlere pointer aritmetigi denir.
Pointer aritmetigi ile bellekte ardisik adresler arasinda hareket edilebilir.

---Pointer Isaretleri---
Adres Operatoru(&): Bir degiskenin adresini tutmak icin kullanilir.
Dereference Operatoru(*): Pointer'in isaret ettigi adresteki degere ulasmak icin kullanilir.

---Pointer ve Diziler---
Diziler, bellekte ardisik adreslerde tutulan ayni turden veri elemanlaridir.
Dizi ismi, dizinin baslangic adresini gosterir.
Bu adres uzerinden pointer kullanarak dizinin tum elemanlarina erisilebilir.
arr[i] gosterimi, *(arr + i) ifadesinin farkli bir kullanim bicimidir.
Bu yapi, dizilerin fonksiyonlara pointer olarak gonderilmesini mumkun kilar.

---Pointer ve Karakter Dizileri---
Karakter dizileri, null karakter('/0') ile sonlanan char dizileridir.
Bir string degiskeni aslinda char pointer'dir.
Pointer ile karakter karakter gezilebilir.
*/


/*SORU 1: Pointer kullanarak degisken degeri degistirme
int main()
{
    int *ad1, *ad2;
    int n = 10, p = 20;

    ad1 = &n;
    ad2 = &p;

    printf("Atamadan onceki deger = %d\n", *ad1);

    *ad1 = *ad2 + 2;

    printf("Atamadan sonraki deger = %d\n", *ad1);

    return 0;

}*/


/*SORU 2: Pointer ile iki sayinin yerini degistirme(swap)

void degistir(int *ad1, int *ad2)
{
    int gecici;
    gecici = *ad1;
    *ad1 = *ad2;
    *ad2 = gecici;
}

int main()
{
    int a = 34, b = 55;

    printf("Cagirmadan once: a = %d, b = %d\n", a, b);
    degistir(&a, &b);
    printf("Cagirdiktan sonra: a = %d, b = %d", a, b);

    return 0;
}*/


int main()
{
    /*SORU 3: Pointer kullanarak string icinden karakter yazdirma
    char str[100] = "Viyana";
    char *p1;
    p1 = str;

    printf("5.karakterim = %c", *(p1 + 4)):*/


    /*SORU 4: Pointer ile dizi uzerinde islem yapma
    int ptr[100];
    int *pt;
    
    for(pt = ptr; pt < ptr + 100; pt++)
    {
        *pt = 0;
    }

    for(pt = ptr; pt < ptr + 100; pt++)
    {
        printf("%d\n", *pt);
    }*/


    /*SORU 5: Pointer aritmetigi ile string karakterine erisme
    char isim[100] = "bonjour";
    char *isimptr;

    isimptr = isim;

    printf("%c", *(isimptr + 2));*/


    //SORU 6: Pointer ile girilen cumlenin palendom olup olmadigini bulma
    char cumle[100];
    char *p1, *p2;
    int kontrol = 1;

    printf("Maksimum 100 karakterli bir cumle giriniz.\n");
    fgets(cumle, 100, stdin);

    for(p2 = cumle; *p2; p2++)
    ;
        p2--;
        
    for(p1 = cumle; kontrol && p1 < p2; p1++, p2--)
    {
        if(*p1 != *p2)
        {
            kontrol = 0;
        }
    }
    if(kontrol == 1)
    {
        printf("Girilen cumle olan '%s' bir palendomdur.",cumle);
    }
    else
    {
        printf("Girilen cumle olan '%s' bir palendom degildir.", cumle);
    }

    return 0;
}

