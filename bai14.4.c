#include <stdio.h>

int trouverMax(int tab[], int taille) {
    int max = tab[0];
    int i; 
    for(i = 1; i < taille; i++) {
        if(tab[i] > max) {
            max = tab[i];
        }
    }
    return max;
}
int main() {
    int taille;
    int tableau[100];
    int i; 
    printf("Entrez le nombre d'elements : ");
    scanf("%d", &taille);
    printf("Entrez les elements :\n");
    for(i = 0; i < taille; i++) {
        scanf("%d", &tableau[i]);
    }
    printf("Le plus grand nombre est : %d", trouverMax(tableau, taille));
    return 0;
}
