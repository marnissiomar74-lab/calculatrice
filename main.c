#include <stdio.h>

double addition(double a, double b);
double soustraction(double a, double b);
double multiplication(double a, double b);
double division(double a, double b);

int main() {
    double a, b, resultat;
    char operateur;

    printf("=== Calculatrice Simple en C ===\n");
    printf("Entrez le premier nombre : ");
    scanf("%lf", &a);

    printf("Entrez l'operateur (+, -, *, /) : ");
    scanf(" %c", &operateur);

    printf("Entrez le deuxieme nombre : ");
    scanf("%lf", &b);

    switch (operateur) {
        case '+':
            resultat = addition(a, b);
            printf("Resultat : %.2lf\n", resultat);
            break;
        case '-':
            resultat = soustraction(a, b);
            printf("Resultat : %.2lf\n", resultat);
            break;
        case '*':
            resultat = multiplication(a, b);
            printf("Resultat : %.2lf\n", resultat);
            break;
        case '/':
            if (b != 0) {
                resultat = division(a, b);
                printf("Resultat : %.2lf\n", resultat);
            } else {
                division(a, b);
            }
            break;
        default:
            printf("Operateur invalide !\n");
    }

    return 0;
}