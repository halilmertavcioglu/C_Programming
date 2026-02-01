#include <stdio.h>

/*SORU: Struct ve union'un bellekte ne kadar alan kapladigini C programlama ile bulunuz.*/

struct kontrol1
{
    int x;
    char y;
    long z;
};

union kontrol2
{
    int a;
    char b;
    long c;
};

int main()
{
    printf("Struct %u byte yer kaplar.\n", (unsigned int)sizeof(struct kontrol1));
    printf("Union %u byte yer kaplar.\n", (unsigned int)sizeof(union kontrol2));

    return 0;
}