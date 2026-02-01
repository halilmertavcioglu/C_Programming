#include <stdio.h>

/*SORU: Farkli data turleri icin (char int float double) degisken tanimlayip deger atamasi yapiniz.
Hem bu degerleri hem de bellekte tuttuklari adresi konsola bastiriniz.*/

int main()
{
    char karakter = 'H';
    int int_sayi = 1;
    float float_sayi = 5.43;
    double double_sayi = 2.1233231121;
    
    printf("Karakterim = %c ve Karakterin adresi = %p\n", karakter, (void*)&karakter);
    printf("Int degerim = %d ve Int degerimin adresi = %p\n", int_sayi,(void*)&int_sayi);
    printf("Float degerim = %f ve Float degerimin adresi = %p\n", float_sayi, (void*)&float_sayi);
    printf("Double degerim = %lf ve Double degerimin adresi = %p\n", double_sayi, (void*)&double_sayi);

    return 0;
}