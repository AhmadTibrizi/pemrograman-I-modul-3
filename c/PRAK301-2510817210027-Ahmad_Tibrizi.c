#include <stdio.h>

int main() {
    int data[3];
    
    for (int i = 0; i < 3; i++) {
        printf("Masukkan angka ke-%d : ", i + 1);
        scanf("%d", &data[i]);
    }

    for (int x = 0; x < 3 - 1; x++) {
        for (int y = 0; y < 3 - x - 1; y++) {
            if (data[y] > data[y + 1]) {
                int temp = data[y];
                data[y] = data[y + 1];
                data[y + 1] = temp;
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
    return 0;
}
