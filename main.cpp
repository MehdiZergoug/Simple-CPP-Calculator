#include "operator.h"
#include <iostream>

void afficher(double x) {
    std::cout << x << "\n";
}
double recuperer() {
    std::cout << "Choisi un chiffre: ";
    double x;
    std::cin >> x;
    return x;
}

int main() {

    double x {};
    double y {};
    double choix;

    while (choix != -1) {
        std::cout << "[===== Opérateurs =====]" << "\n";
        std::cout << "" << "\n";
        std::cout << "1, Addition" << "\n";
        std::cout << "2, Soustraction" << "\n";
        std::cout << "3, Multiplication" << "\n";
        std::cout << "4, Division" << "\n";
        std::cout << "" << "\n";
        std::cout << "-1, Quitter " << "\n";
        std::cout << "" << "\n";

        choix = recuperer();

        switch ((int) choix)
        {
        case 1:
            x = recuperer();
            y = recuperer();
            afficher(addition(x, y));
            break;
        case 2:
            x = recuperer();
            y = recuperer();
            afficher(soustraction(x, y));
            break;
        case 3:
            x = recuperer();
            y = recuperer();
            afficher(multiplication(x, y));
            break;
        case 4:
            x = recuperer();
            y = recuperer();
            afficher(division(x, y));
            break;
        default:
            break;
        }
    }

    std::cout << "Bye!";
    return 0;
}