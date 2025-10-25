#include <stdio.h>

int main(){
    for (int i = 0; i < 3; i++)
    {
        int angka;
        printf("Masukkan bilangan bulat: ");
        scanf(" %d", &angka);
        if (angka > 0)
        {
            printf("Positif\n");
        }else if (angka == 0)
        {
            printf("Nol\n");
        }else{
            printf("Negatif\n");
        }
    }
    return 0;
}