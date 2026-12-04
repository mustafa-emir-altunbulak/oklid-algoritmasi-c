#include <stdio.h>

int main() {
    int genislik, yukseklik;
    int a, b, kalan;
    int oranEn, oranBoy;

    do {
        printf("Ekran genisligini girin: ");
        scanf("%d", &genislik);

        printf("Ekran yuksekligini girin: ");
        scanf("%d", &yukseklik);

        if (genislik <= 0 || yukseklik <= 0) {
            printf("Hata: Olculer 0'dan buyuk olmali! Tekrar deneyin.\n\n");
        }
    } while (genislik <= 0 || yukseklik <= 0);

    a = genislik;
    b = yukseklik;

    while (b != 0) {
        kalan = a % b;
        a = b;
        b = kalan;
    }

    oranEn = genislik / a;
    oranBoy = yukseklik / a;

    printf("\nCozunurluk: %dx%d\n", genislik, yukseklik);
    printf("EBOB = %d\n", a);
    printf("Ekran En-Boy Orani: %d:%d\n", oranEn, oranBoy);

    if (oranEn == 16 && oranBoy == 9) {
        printf("Ekran Tipi: Standart Genis Ekran (Full HD)\n");
    } else if (oranEn == 4 && oranBoy == 3) {
        printf("Ekran Tipi: Klasik Karemsi Ekran\n");
    } else if (oranEn == 1 && oranBoy == 1) {
        printf("Ekran Tipi: Tam Kare Ekran\n");
    } else {
        printf("Ekran Tipi: Ozel Cozunurluk\n");
    }

    return 0;
}