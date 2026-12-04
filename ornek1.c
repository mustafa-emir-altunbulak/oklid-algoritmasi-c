#include <stdio.h>

int main() {
    int sayi1, sayi2;
    int a, b, kalan;
    int adim = 1;

    printf("Birinci sayiyi girin: ");
    scanf("%d", &sayi1);

    printf("Ikinci sayiyi girin: ");
    scanf("%d", &sayi2);

    if (sayi1 <= 0 || sayi2 <= 0) {
        printf("Lutfen pozitif sayilar girin.\n");
        return 0;
    }

    a = sayi1;
    b = sayi2;

    printf("\nIslem Adimlari:\n");
    while (b != 0) {
        kalan = a % b;
        printf("%d. adim: %d sayisini %d sayisina bolduk, kalan = %d\n", adim, a, b, kalan);
        a = b;
        b = kalan;
        adim++;
    }

    printf("\nEBOB(%d, %d) = %d\n", sayi1, sayi2, a);

    if (a == 1) {
        printf("Bu sayilar aralarinda asaldir, kesir sadelesmez.\n");
    } else {
        printf("%d/%d kesrinin en sade hali: %d/%d\n", sayi1, sayi2, sayi1 / a, sayi2 / a);
    }

    return 0;
}