#include <stdio.h>

int main() {
    char s[120];
    int sayac[26] = {0};
    char sira[26];
    int sira_sayisi = 0;
    int i = 0;

    printf("Metin girin: ");
    scanf("%s", s);

    int uzunluk = 0;
    while (s[uzunluk] != '\0') {
        uzunluk++;
    }

    for (i = 0; i < uzunluk; i++) {
        int idx = s[i] - 'a';
        if (sayac[idx] == 0) {
            sira[sira_sayisi] = s[i];
            sira_sayisi++;
        }
        sayac[idx]++;
    }

    char en_cok = sira[0];
    int en_cok_sayi = sayac[sira[0] - 'a'];

    for (i = 1; i < sira_sayisi; i++) {
        int adet = sayac[sira[i] - 'a'];
        if (adet > en_cok_sayi) {
            en_cok_sayi = adet;
            en_cok = sira[i];
        }
    }

    char sikisik[400];
    int pos = 0;
    i = 0;

    while (i < uzunluk) {
        char harf = s[i];
        int adet = 1;

        while (i + adet < uzunluk && s[i + adet] == harf) {
            adet++;
        }

        sikisik[pos++] = harf;

        char rakam[20];
        int r = 0;
        int temp = adet;
        while (temp > 0) {
            rakam[r++] = (temp % 10) + '0';
            temp = temp / 10;
        }
        for (int t = r - 1; t >= 0; t--) {
            sikisik[pos++] = rakam[t];
        }

        i = i + adet;
    }
    sikisik[pos] = '\0';

    printf("Karakter Frekanslari:\n");
    for (i = 0; i < sira_sayisi; i++) {
        char h = sira[i];
        printf("%c : %d\n", h, sayac[h - 'a']);
    }
    printf("En Fazla Tekrar Eden : %c\n", en_cok);
    printf("Tekrar Sayisi        : %d\n", en_cok_sayi);
    printf("Sikistirilmis Metin  : %s\n", sikisik);
    printf("Orijinal Uzunluk     : %d\n", uzunluk);
    printf("Yeni Uzunluk         : %d\n", pos);

    return 0;
}