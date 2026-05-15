//Programa que calcula el perimetro de un rectangulo y el resultado lo muestra en pantalla
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 6");

    double res, b, h;

    std::cout << "Ingresa la base: " << std::endl;
    std::cin >> b;

    std::cout << "Ingresa la altura: " << std::endl;
    std::cin >> h;

    res = (b + h) * 2;

    std::cout << "El perimetro del rectangulo es de: " << res << std::endl;

    system("tput sgr0");

    return 0;
}
