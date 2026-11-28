#include <stdio.h>

int main() {
    int N, i;

    printf("Quantos numeros voce vai digitar? ");
    scanf("%d", &N);

    double numeros[N];

    for (i = 0; i < N; i++) {
        printf("Digite um numero: ");
        scanf("%lf", &numeros[i]);
    }

    printf("\nNumeros digitados:\n");

    for (i = 0; i < N; i++) {
        printf("%.1lf\n", numeros[i]);
    }

    return 0;
}