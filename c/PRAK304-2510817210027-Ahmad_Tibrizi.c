#include <stdio.h>

int main(){
    for (int i = 0; i < 5; i++)
    {
        int angka;
        printf("Masukkan bilangan 0-99: ");
        scanf(" %d", &angka);
        if (angka == 0)
        {
            printf("Nol");
        }else if (angka < 10)
        {
            printf("Satuan");
        }else if (angka < 20)
        {
            printf("Belasan");
        }else if (angka < 100)
        {
            printf("Puluhan");
        }else if (angka >= 100)
        {
            printf("Anda Menginput Melebihi Limit Bilangan");
        }
        printf("\n");
    }
    return 0;
}