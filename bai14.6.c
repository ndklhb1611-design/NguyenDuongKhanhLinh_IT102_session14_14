#include <stdio.h>

int i; 
int estParfait(int nombre) {
    int somme = 0;
    for ( i = 1; i <= nombre / 2; i++) {
        if (nombre % i == 0) {
            somme += i;
        }
    }
    if (somme == nombre && nombre != 0) {
        return 1; 
    } else {
        return 0; 
    }
}

int main() {
    int nombre1, nombre2;
    printf("Nhap so thu nhat: ");
    scanf("%d", &nombre1);
    printf("Nhap so thu hai: ");
    scanf("%d", &nombre2);
    if (estParfait(nombre1)) {
        printf("%d la so hoan hao\n", nombre1);
    } else {
        printf("%d khong phai so hoan hao\n", nombre1);
    }
    if (estParfait(nombre2)) {
        printf("%d la so hoan hao\n", nombre2);
    } else {
        printf("%d khong phai so hoan hao\n", nombre2);
    }
    return 0;
}
