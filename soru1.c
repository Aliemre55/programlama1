#include <stdio.h>

int main() {
    char giris[250];
    char temiz[250];
    int i = 0, j = 0;

    printf("Metin girin: ");
    fgets(giris, sizeof(giris), stdin);

    while (giris[i] != '\0') {
        char c = giris[i];

        if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }

        if ((c >= 'a' && c <= 'z') || c == ' ') {
            temiz[j] = c;
            j++;
        }
        i++;
    }
    temiz[j] = '\0';

    char son[250];
    int k = 0;
    int onceki_bosluk = 0;

    i = 0;
    while (temiz[i] != '\0') {
        if (temiz[i] == ' ') {
            if (onceki_bosluk == 0 && k > 0) {
                son[k] = ' ';
                k++;
                onceki_bosluk = 1;
            }
        } else {
            son[k] = temiz[i];
            k++;
            onceki_bosluk = 0;
        }
        i++;
    }

    if (k > 0 && son[k - 1] == ' ') {
        k--;
    }
    son[k] = '\0';

    int kelime_sayisi = 0;
    int en_uzun = 0;
    int en_uzun_bas = 0;

    int bas = 0;
    int uz = 0;

    i = 0;
    while (1) {
        if (son[i] != ' ' && son[i] != '\0') {
            if (uz == 0) {
                bas = i;
            }
            uz++;
        } else {
            if (uz > 0) {
                kelime_sayisi++;
                if (uz > en_uzun) {
                    en_uzun = uz;
                    en_uzun_bas = bas;
                }
                uz = 0;
            }
            if (son[i] == '\0') {
                break;
            }
        }
        i++;
    }

    printf("Temizlenmis Metin : %s\n", son);
    printf("Kelime Sayisi     : %d\n", kelime_sayisi);
    printf("En Uzun Kelime    : ");
    for (i = 0; i < en_uzun; i++) {
        printf("%c", son[en_uzun_bas + i]);
    }
    printf("\nKelime Uzunlugu   : %d\n", en_uzun);

    return 0;
}