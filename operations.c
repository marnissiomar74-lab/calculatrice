#include <stdio.h>

double addition(double a, double b) {
    return a + b;
}

double soustraction(double a, double b) {
    return a - b;
}

double multiplication(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    if (b == 0) {
        printf("Erreur : Division par zero impossible !\n");
        return 0;
    }
    return a / b;
}