#include "operator.h"

double addition(double x, double y) {
    return x + y;
}

double soustraction(double x, double y) {
    return x - y;
}

double multiplication(double x, double y) {
    return x * y;
}

double division(double x, double y) {
    return (y == 0) ? 0 : x/y;
}