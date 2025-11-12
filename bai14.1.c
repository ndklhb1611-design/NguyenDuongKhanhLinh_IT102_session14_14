#include <stdio.h>

int calculerSomme(int a, int b) {
    int somme = a + b; //tong
    return somme;   
}

int main() {
    int nombreA;
    int nombreB;
    printf("Entrez le premier nombre: "); //Nhap so thu nhat
    scanf("%d", &nombreA); 
    printf("Entrez le deuxieme nombre: "); 	//Nhap so thu hai
    scanf("%d", &nombreB);
    int resultat;	//ket qua
    resultat = calculerSomme(nombreA, nombreB);
    printf("La somme de %d et %d est : %d\n", nombreA, nombreB, resultat); //Tong cua %d va %d la: %d\n
    return 0;
}
