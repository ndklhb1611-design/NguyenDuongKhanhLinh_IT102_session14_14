#include <stdio.h>

int i; 
int estPremier(int nombre) {
    if (nombre < 2) {
        return 0;
    }
    for (i = 2; i * i <= nombre; i++) {
        if (nombre % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int nombre;
    printf("Nhap mot so: ");
    scanf("%d", &nombre);
    if (estPremier(nombre)) {
        printf("La so nguyen to");
    } else {
        printf("Khong phai so nguyen to");
    }
    return 0;
}
