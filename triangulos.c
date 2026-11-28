#include <stdio.h>
#include <math.h>

double calcularArea(double a, double b, double c) {
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main() {
    double a1, b1, c1, a2, b2, c2;
    double area1, area2;

    printf("Digite os tres lados do primeiro triangulo: ");
    scanf("%lf %lf %lf", &a1, &b1, &c1);

    printf("Digite os tres lados do segundo triangulo: ");
    scanf("%lf %lf %lf", &a2, &b2, &c2);

    area1 = calcularArea(a1, b1, c1);
    area2 = calcularArea(a2, b2, c2);

    printf("\nArea do primeiro triangulo: %.2lf\n", area1);
    printf("Area do segundo triangulo: %.2lf\n", area2);

    if (area1 > area2) {
        printf("O primeiro triangulo possui a maior area.\n");
    } else if (area2 > area1) {
        printf("O segundo triangulo possui a maior area.\n");
    } else {
        printf("Os dois triangulos possuem areas iguais.\n");
    }

    return 0;
}