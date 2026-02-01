#include <stdio.h>

/*SORU: Kullaniciya kac elemanli bir sayi dizisi olusturmak istediginizi sorunuz.
Pointer kullanarak elemanlari tek tek aliniz ve konsola bastiriniz.*/

int main()
{
    int dizi[100];
    int n;
    int *ptr1, *ptr2;

    ptr1 = &n;
    ptr2 = dizi;

    printf("Dizi kac elemanli olsun?\n");
    scanf("%d", ptr1);

    printf("Dizinin elemanlarini giriniz.\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", ptr2);
        ptr2++;
    }

    ptr2 = dizi;

    printf("Degerlerim:\n");
    
    for(int i = 0; i < n; i++)
    {
        printf("%d ", *ptr2);
        ptr2++;
    }
    printf("\n");

    return 0;
}