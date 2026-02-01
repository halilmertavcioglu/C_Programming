#include <stdio.h>
#include <string.h>

/*
============================================================
        C PROGRAMLAMA: KARAKTER DIZILERI(STRINGS)
============================================================

---Tanimlama ve Bellek Yapisi---
Ardisik karakterlerden olusan dizidir.
char dizi_ismi[boyut] = Karakter dizisini tanimlar.
'\0'(Null): Stringin bittigini belirten gizli karakter. Dizinin son elemanidir.
Indis Mantigi: Dizilerde oldugu gibi ilk karakter 0. indisten baslar.
%s: String format belirleyicisidir.
%zu: Strlen gibi size_t donduren fonksiyonlarin sonucunu yazdirmak icin kullanilir.

---String Baslatma---
char str[] = {'i', 's', 't', 'a', 'n', 'b', 'u', 'l', '\0'};
char str[] = "istanbul";
!Bu iki yazim da aynidir. Alttaki yazim seklinin sonuna otomatik '\0' konur.

---String Yazdirma ve Okuma---
printf("%s", str): Stringi ekrana yazdirir(\0 karakteri gorulene kadar okur).
scanf("%s", str): Klavyeden string okur. Bosluk karakterini gorunce okumayi durdurur.  

---Temel String Fonksiyonlari(string.h)---
Strlen(str): Karakter dizisinin uzunlugunu bulmamizi saglar.
Strcmp(s1, s2): Iki stringi karsilastirir(s1 alfabetik olarak ondeyse negatif, s2 ondeyse pozitif, Esitse 0 dondurur).
Strncmp(s1, s2, n); Iki karakter dizisinin yalnizca belirtilen sayida karakterini karsilastirir.
Strcpy(dest, src): src karakter dizisini, dest karakter dizisine kopyalar.
Strncpy(dest, src, n): src karakter dizisinden belirtilen sayida karakteri dest dizisine kopyalar.
Strcat(dest, src): src karakter dizisini, dest karakter dizisinin sonuna ekler.
Strncat(dest, src, n): src karakter dizisini, belirtilen sayida karakteri dest dizisinin sonuna ekler.
Strrev(str): Karakter dizisini ters cevirir.
Strlwr(str): Karakter dizisindeki tum harfleri kucuk harfe donusturur.
Strupr(str): Karakter dizisindeki tum harfleri buyuk harfe donusturur.
Strstr(str, sub): Bir karakter dizisi icinde baska bir karakter dizinini arar.
fgets(buffer, boyut, stdin): Guvenli string girisi saglar.
*/

int main()
{
        /*SORU 1: Karakter dizisinin uzunlugunu bulma(strlen)
        char str[] = "Barcelona";
        printf("Karakter dizisinin boyu = %zu", strlen(str));*/


        /*SORU 2: Karakter dizilerini kiyaslama(strcmp)
        char str1[10] = "abcdef";
        char str2[10] = "ABCDEF";
        int sonuc;

        sonuc = strcmp(str1, str2);
        printf("%d", sonuc);*/

        
        /*SORU 3: Belirli sayida karakter karsilastirmasi yapma(strncmp)
        char str1[10] = "ABCDEF";
        char str2[10] = "abcdef";
        int sonuc;

        sonuc = strncmp(str1, str2, 4);

        if(sonuc < 0)
        {
                printf("str2 > str1");
        }
        else if(sonuc > 0)
        {
                printf("str2 < str1");
        }
        else
        {
                printf("str1 ve str2 birbirine esittir.");
        }*/


        /*SORU 4: Karakter dizisi kopyalama (strcpy)
        char src[] ="Hello World!";
        char dest[12];
        
        strcpy(dest, src);

        printf("Yeni metin: %s", dest);*/


        /*SORU 5: strncpy ile kısmi string kopyalama
        char str1[] = "Halil Mert Avcioglu";
        char str2[100] = "";

        strncpy(str2, str1, 13);
        printf("%s", str2);*/


        /*SORU 6:Iki karakter dizisini birlestirme (strcat)
        char bos[100];
        strcpy(bos, "my name is");
        strcat(bos, " Halil");
        strcat(bos, " Mert");
        printf("%s", bos);*/


        /*SORU 7: strncat ile sinirli string birlestirme
        char str1[100];
        char str2[100];
        int n;

        printf("Ilk karakter dizisini giriniz.\n");
        scanf("%s", str1);
        printf("Ikinci karakter dizisini giriniz.\n");
        scanf("%s", str2);
        printf("Birinci karakter dizisinin sonuna kac karakter eklenecegini giriniz.\n");
        scanf("%d", &n);

        printf("Karakter dizisinin yeni hali = %s", strncat(str1, str2, n));*/


        /*SORU 8: Karakter dizisini ters cevirme (strrev)
        char str[100];
        printf("Bir text giriniz.\n");
        scanf("%s", str);

        printf("Girilen text: %s\n", str);
        printf("Textin ters cevrilmis hali: %s", strrev(str));*/

        
        /*SORU 9: Girilen stringi kucuk harfe cevirme (Strlwr)
        char str[100];

        printf("Bir text giriniz.\n");
        scanf("%s", str);

        printf("Girilen text = %s\n", str);
        printf("Girilen textin kucuk harfle yazilmis hali = %s", strlwr(str));*/


        /*SORU 10: Girilen stringi kucuk harfe cevirme (strupr)
        char str[100];

        printf("Bir text giriniz.\n");
        fgets(str, sizeof(str), stdin);

        printf("Girilen text = %s", str);
        printf("Girilen textin buyuk harflerle yazilmis hali = %s", strupr(str));*/


        /*SORU 11: Bir string icinde baska bir string arama (strstr)
        char str[100] = "c programlama karakter dizisi konusu";
        char * sub;

        sub = strstr(str, "kar");
        printf("\nAtama sonrasi yeni string: %s", sub);*/


        //SORU 12: "bonne soire" ifadesinden strcpy ve strncpy kullanarak "bon soir" olusturma 
        char str1[] = "bonne";
        char str2[] = "soiree";
        char sonuc[100] = "";

        strcpy(sonuc, str1);
        strncpy(sonuc + 3, str2, 4);
        printf("%s", sonuc);

        return 0;
}