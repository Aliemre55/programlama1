#include <stdio.h>

int main() {
    char sifreli[250];
    char temiz[250];
    char ters[250];
    char cozulmus[250];

    int i = 0, t_idx = 0;

    printf("Sifreli metni girin: ");
    fgets(sifreli, sizeof(sifreli), stdin);

    while (sifreli[i] != '\0') {
        char c = sifreli[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            temiz[t_idx] = c;
            t_idx++;
        }
        i++;
    }
    temiz[t_idx] = '\0';

    for (i = 0; i < t_idx; i++) {
        ters[i] = temiz[t_idx - 1 - i];
    }
    ters[t_idx] = '\0';

    for (i = 0; i < t_idx; i++) {
        char c = ters[i];
        if (c == 'A') {
            cozulmus[i] = 'Z';
        } else if (c == 'a') {
            cozulmus[i] = 'z';
        } else {
            cozulmus[i] = c - 1;
        }
    }
    cozulmus[t_idx] = '\0';

    printf("Temiz Metin   : %s\n", temiz);
    printf("Ters Metin    : %s\n", ters);
    printf("Cozulen Mesaj : %s\n", cozulmus);

    return 0;
}