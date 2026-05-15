//Programa que calcula el perimetro de un circulo a partir del valor del radio solicitado al usuario y lo muestra en pantalla
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 14");

    double res, num, pi = 3.14159265358979323846;

    std::cout << "Ingresa la medida del radio del circulo: " << std::endl;
    std::cin >> num;

    res = (pi * num) * 2;

    std::cout << "El perimetro del circulo es de: " << res << std::endl;

    system("tput sgr0");

    return 0;
}
