#include <stdio.h>

double calcularArea(double largura, double comprimento) {
    return largura * comprimento;
}

int main() {
    double largura1, comprimento1, largura2, comprimento2;
    double area1, area2;

    printf("Digite a largura do primeiro retangulo: ");
    scanf("%lf", &largura1);

    printf("Digite o comprimento do primeiro retangulo: ");
    scanf("%lf", &comprimento1);

    printf("Digite a largura do segundo retangulo: ");
    scanf("%lf", &largura2);

    printf("Digite o comprimento do segundo retangulo: ");
    scanf("%lf", &comprimento2);

    area1 = calcularArea(largura1, comprimento1);
    area2 = calcularArea(largura2, comprimento2);

    printf("\nArea do primeiro retangulo: %.2lf\n", area1);
    printf("Area do segundo retangulo: %.2lf\n", area2);

    if (area1 > area2) {
        printf("O primeiro retangulo possui a maior area.\n");
    } else if (area2 > area1) {
        printf("O segundo retangulo possui a maior area.\n");
    } else {
        printf("Os dois retangulos possuem areas iguais.\n");
    }

    return 0;
}