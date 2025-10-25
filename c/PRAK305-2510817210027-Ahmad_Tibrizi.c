#include <stdio.h>

int main() {
    for (int i = 0; i < 5; i++)
    {
        int detik, hari, jam, menit, sisa;

        printf("Masukkan Detik: ");
        scanf("%d", &detik);

        hari = detik / 86400;
        sisa = detik % 86400;
        jam = sisa / 3600;
        sisa = sisa % 3600;
        menit = sisa / 60;
        detik = sisa % 60;

        if (hari > 0) {
            printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, detik);
        } else {
            printf("%02d:%02d:%02d\n", jam, menit, detik);
        }
    }
    return 0;
}
