//Programa que calcula el perimetro de un cuadrado
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 10");

    double res, l;

    std::cout << "Ingresa la media de un lado del cuadrado: " << std::endl;
    std::cin >> l;

    res = l * 4;

    std::cout << "El perimetro del cuadrado es de: " << res << std::endl;

    system("tput sgr0");

    return 0;
}
