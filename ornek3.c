#include <stdio.h>

int main(void) {
    int sayi1, sayi2;
    int a, b, kalan;
    int ebob, ekok;

    printf("Birinci sayiyi girin: ");
    scanf("%d", &sayi1);

    printf("Ikinci sayiyi girin: ");
    scanf("%d", &sayi2);

    a = sayi1;
    b = sayi2;

    while (b != 0) {
        kalan = a % b;
        a = b;
        b = kalan;
    }

    ebob = a;
    ekok = (sayi1 * sayi2) / ebob;

    printf("\nEBOB(%d, %d) = %d\n", sayi1, sayi2, ebob);
    printf("EKOK(%d, %d) = %d\n", sayi1, sayi2, ekok);

    return 0;
}