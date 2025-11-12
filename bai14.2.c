#include <stdio.h>

int i; 
int afficherTableau(int tab[], int n) {
    printf("Cac phan tu trong mang: ");
    for(i = 0; i <n ;i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");
    return 0;
}

int main() {
    int n,i ;
    int tableau[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu:\n");
    for( i = 0; i <n; i++) {
        scanf("%d", &tableau[i]);
    }
    afficherTableau(tableau,n);
    return 0;
}
