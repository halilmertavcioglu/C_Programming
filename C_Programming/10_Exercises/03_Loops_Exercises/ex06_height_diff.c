#include <stdio.h>
#include <stdlib.h>

/*SORU: Bir sinifta bulunan ogrencilerden hangisinin boyunun 150 cm'ye en yakin oldugunu hesaplayiniz.
Ogrenci numaralarini ve cm cinsinden boy uzunluklarini kullanicidan isteyiniz.
Ogrenci numaralari negatif olana kadar veri girisi devam etmeli.*/

int main()
{
    int no, boy, min_no, min_boy, fark;

    printf("Ogrenci no: ");
    scanf("%d", &no);

    if(no < 0) return 0;

    printf("Ogrenci boy: ");
    scanf("%d", &boy);

    min_no = no;
    min_boy = boy;
    fark = abs(boy - 150);

    while(1)
    {
        printf("Ogrenci no: ");
        scanf("%d", &no);

        if(no < 0) break;

        printf("Ogrenci boy: ");
        scanf("%d", &boy);
        if(abs(boy - 150) < fark)
        {
            min_no = no;
            min_boy = boy;
            fark = abs(boy - 150);
        }
    }
    printf("%d numarali ogrenci %d cm boyu ile 150 cm'ye en yakindir.", min_no, min_boy);

    return 0;
}