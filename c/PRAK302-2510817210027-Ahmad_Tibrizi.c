#include <stdio.h>

int main(){
    for (int i = 0; i < 5; i++)
    {
        int nilai;
        printf("Masukkan Nilai: ");
        scanf(" %d", &nilai);

        if (nilai < 50)
        {
            printf("Nilai : E");
        }else if (nilai < 60)
        {
            printf("Nilai : D");
        }else if (nilai < 70)
        {
            printf("Nilai : C");
        }else if (nilai < 80)
        {
            printf("Nilai : B");
        }else if (nilai >= 80)
        {
            printf("Nilai : A");
        }
        printf("\n");

    }
    
    
    return 0;
}