#include <stdio.h>
#include <stdlib.h>

float T[10];
int i;

float somme() {
    float S = 0;

    for(i = 0; i <= 9; i++) {
        S = S + T[i];
    }

    return S;
}

float produit() {
    float P = 1;

    for(i = 0; i <= 9; i++) {
        P = P * T[i];
    }

    return P;
}

float moyenne() {
    float S, M;
    S = somme();
    M = S / 10;

    return M;
}

void signe() {
    printf("\nLes elements positifs du tableau sont :\n");
    for(i = 0; i <= 9; i++) {
        if(T[i] > 0)
            printf("%.1f ", T[i]);


    }
    printf("\nLes elements negatifs du tableau sont :\n");
    for(i = 0; i <= 9; i++) {
        if(T[i] < 0)
            printf("%.1f ", T[i]);

    }
    printf("aucune ! ");


}

int main() {
    printf("Veuillez saisir vos 10 elements :\n");
    for(i = 0; i <= 9; i++) {
        printf("T[%d] = ", i + 1);
        scanf("%f", &T[i]);
    }

    printf("\nLa somme est : %.1f\n", somme());
    printf("Le produit des reels est : %.1f\n", produit());
    printf("La moyenne des reels est : %.1f\n", moyenne());
    signe();

    return 0;
}
