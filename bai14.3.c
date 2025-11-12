#include <stdio.h>

int i; 
int factorielle(int nombre) {
    int resultat = 1;
    for(i = 1; i <= nombre; i++) {
        resultat *= i;
    }
    return resultat;
}

int main() {
    int nombre;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &nombre);
    if(nombre < 0) {
        printf("Khong tinh giai thua so am duoc\n");
    } else {
        printf("Giai thua cua %d la: %d\n", nombre, factorielle(nombre));
    }

    return 0;
}
