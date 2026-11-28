#include <stdio.h>

int main() {
    int N, i, menores = 0;
    double somaAlturas = 0, mediaAlturas, percentualMenores;

    printf("Quantas pessoas serao digitadas? ");
    scanf("%d", &N);

    char nomes[N][50];
    int idades[N];
    double alturas[N];

    for (i = 0; i < N; i++) {
        printf("\nDados da %d pessoa:\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", nomes[i]);

        printf("Idade: ");
        scanf("%d", &idades[i]);

        printf("Altura: ");
        scanf("%lf", &alturas[i]);
    }

    for (i = 0; i < N; i++) {
        somaAlturas = somaAlturas + alturas[i];

        if (idades[i] < 16) {
            menores++;
        }
    }

    mediaAlturas = somaAlturas / N;
    percentualMenores = (menores * 100.0) / N;

    printf("\nAltura media: %.2lf\n", mediaAlturas);
    printf("Percentual de menores de 16 anos: %.1lf%%\n", percentualMenores);

    printf("\nPessoas com menos de 16 anos:\n");

    for (i = 0; i < N; i++) {
        if (idades[i] < 16) {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}