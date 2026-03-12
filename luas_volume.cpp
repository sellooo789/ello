#include <stdio.h>

int main() {
    float sisi, luas, volume;

    printf("Masukkan panjang sisi kubus: ");
    scanf("%f", &sisi);

    luas = 6 * sisi * sisi;       
    volume = sisi * sisi * sisi;  


    printf("Luas permukaan kubus: %.2f\n", luas);
    printf("Volume kubus        : %.2f\n", volume);


}
