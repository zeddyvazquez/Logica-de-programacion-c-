//Programa que solicia el radio de un circulo al usuario para calcular su area
#include <iostream>
#include <cstdlib>
#include <cmath>

int main () {

    system("clear");
    system("tput setaf 75");

    double num, pi = 3.14159265358979323846, res;

    std::cout << "Ingresa el radio del circulo" << std::endl;
    std::cin >> num;

    res = pow((pi * num),2);

    std::cout << "El area del circulo es: " << res << std::endl;

    system("tput sgr0");

    return 0;
}

