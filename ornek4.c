#include <stdio.h>

int main(void) {
    int sayi1, sayi2;
    int a, b, kalan;
    int adim = 0;

    printf("Birinci Fibonacci sayisini girin: ");
    scanf("%d", &sayi1);

    printf("Ikinci Fibonacci sayisini girin: ");
    scanf("%d", &sayi2);

    a = sayi1;
    b = sayi2;

    while (b != 0) {
        kalan = a % b;
        a = b;
        b = kalan;
        adim++;
    }

    printf("\nEBOB(%d, %d) = %d\n", sayi1, sayi2, a);
    printf("Toplam Bolme Adimi (En Kotu Durum): %d adim\n", adim);

    return 0;
}