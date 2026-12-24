#include <stdio.h>

int main() {
    char metin[200];
    char kelimeler[100][50];
    int toplam_kelime = 0;

    printf("Metin girin: ");
    fgets(metin, sizeof(metin), stdin);

    int idx = 0;
    while (metin[idx] != '\0') {
        if (metin[idx] == '\n' || metin[idx] == '\r') {
            metin[idx] = '\0';
            break;
        }
        idx++;
    }

    int i = 0, k = 0;
    while (metin[i] != '\0') {
        if (metin[i] == ' ') {
            kelimeler[toplam_kelime][k] = '\0';
            toplam_kelime++;
            k = 0;
        } else {
            char c = metin[i];
            if (c >= 'A' && c <= 'Z') {
                c = c + 32;
            }
            kelimeler[toplam_kelime][k] = c;
            k++;
        }
        i++;
    }
    if (k > 0) {
        kelimeler[toplam_kelime][k] = '\0';
        toplam_kelime++;
    }


    char farkli[100][50];
    int adet[100] = {0};
    int farkli_sayisi = 0;

    for (i = 0; i < toplam_kelime; i++) {
        int bulundu = -1;
        for (int j = 0; j < farkli_sayisi; j++) {

            int esit = 1;
            int t = 0;
            while (kelimeler[i][t] != '\0' || farkli[j][t] != '\0') {
                if (kelimeler[i][t] != farkli[j][t]) {
                    esit = 0;
                    break;
                }
                t++;
            }
            if (esit == 1) {
                bulundu = j;
                break;
            }
        }

        if (bulundu != -1) {
            adet[bulundu]++;
        } else {
            int t = 0;
            while (kelimeler[i][t] != '\0') {
                farkli[farkli_sayisi][t] = kelimeler[i][t];
                t++;
            }
            farkli[farkli_sayisi][t] = '\0';
            adet[farkli_sayisi] = 1;
            farkli_sayisi++;
        }
    }

    for (i = 0; i < farkli_sayisi - 1; i++) {
        for (int j = 0; j < farkli_sayisi - 1 - i; j++) {
            int t = 0;
            while (farkli[j][t] != '\0' && farkli[j + 1][t] != '\0' &&
                   farkli[j][t] == farkli[j + 1][t]) {
                t++;
            }
            if (farkli[j][t] > farkli[j + 1][t]) {

                char gecici[50];
                int p = 0;
                while (farkli[j][p] != '\0') { gecici[p] = farkli[j][p]; p++; }
                gecici[p] = '\0';

                p = 0;
                while (farkli[j + 1][p] != '\0') { farkli[j][p] = farkli[j + 1][p]; p++; }
                farkli[j][p] = '\0';

                p = 0;
                while (gecici[p] != '\0') { farkli[j + 1][p] = gecici[p]; p++; }
                farkli[j + 1][p] = '\0';

                int gec_adet = adet[j];
                adet[j] = adet[j + 1];
                adet[j + 1] = gec_adet;
            }
        }
    }

    int en_cok_idx = 0;
    for (i = 1; i < farkli_sayisi; i++) {
        if (adet[i] > adet[en_cok_idx]) {
            en_cok_idx = i;
        }
    }

    printf("Toplam Kelime Sayisi   : %d\n", toplam_kelime);
    printf("Farkli Kelime Sayisi   : %d\n", farkli_sayisi);
    printf("Alfabetik Kelime Listesi:\n");
    for (i = 0; i < farkli_sayisi; i++) {
        printf("%-10s : %d\n", farkli[i], adet[i]);
    }
    printf("En Sik Kullanilan Kelime : %s\n", farkli[en_cok_idx]);
    printf("Tekrar Sayisi            : %d\n", adet[en_cok_idx]);

    return 0;
}