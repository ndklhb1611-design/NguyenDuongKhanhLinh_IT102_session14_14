#include <stdio.h>

int pgcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int nombre1, nombre2;
    printf("Nhap so thu nhat: ");
    scanf("%d", &nombre1);
    printf("Nhap so thu hai: ");
    scanf("%d", &nombre2);
    printf("Uoc chung lon nhat cua %d va %d la: %d\n",nombre1, nombre2, pgcd(nombre1, nombre2));

    return 0;
}
