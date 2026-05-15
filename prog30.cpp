//Programa para calcular el area de un rectangulo
#include <iostream>
#include <cmath>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 13");

    double res, b, h;

    std::cout << "Ingresa la base del rectangulo: " << std::endl;
    std::cin >> b;

    std::cout << "Ingresa la altura: " << std::endl;
    std::cin >> h;

    res = b * h;

    std::cout << "El area del rectangulo es: " << res << std::endl;

    system("tput sgr0");

    return 0;
}
