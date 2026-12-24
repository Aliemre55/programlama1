#include <stdio.h>

int main() {
    char s1[120], s2[120];
    int len1 = 0, len2 = 0;
    int i, j;

    printf("Birinci String : ");
    scanf("%s", s1);

    printf("Ikinci String  : ");
    scanf("%s", s2);

    while (s1[len1] != '\0') len1++;
    while (s2[len2] != '\0') len2++;

    int kucuk = (len1 < len2) ? len1 : len2;
    int buyuk = (len1 > len2) ? len1 : len2;

    int eslesen = 0;
    for (i = 0; i < kucuk; i++) {
        if (s1[i] == s2[i]) {
            eslesen++;
        }
    }

    int ayni_mi = 1;
    if (len1 != len2) {
        ayni_mi = 0;
    } else {
        for (i = 0; i < len1; i++) {
            if (s1[i] != s2[i]) {
                ayni_mi = 0;
                break;
            }
        }
    }

    int bulundu = 0;
    int baslangic = -1;

    if (len2 <= len1) {
        for (i = 0; i <= len1 - len2; i++) {
            int eslesme = 1;
            for (j = 0; j < len2; j++) {
                if (s1[i + j] != s2[j]) {
                    eslesme = 0;
                    break;
                }
            }
            if (eslesme == 1) {
                bulundu = 1;
                baslangic = i;
                break;
            }
        }
    }

    double benzerlik = ((double)eslesen / buyuk) * 100.0;

    printf("Birinci String Uzunlugu : %d\n", len1);
    printf("Ikinci String Uzunlugu  : %d\n", len2);
    printf("Eslesen Karakter Sayisi : %d\n", eslesen);
    printf("Stringler Ayni Mi       : %s\n", ayni_mi ? "Evet" : "Hayir");
    printf("Alt String Bulundu Mu   : %s\n", bulundu ? "Evet" : "Hayir");
    if (bulundu) {
        printf("Baslangic Indeksi       : %d\n", baslangic);
    }
    printf("Benzerlik Orani         : %%%.2f\n", benzerlik);

    return 0;
}