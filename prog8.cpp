//Programa que calcula el area de un triangulo
#include <iostream>
#include <cstdlib>

int main() {

    system("tput setaf 45");
    int base,altura,area;

    std::cout << "Ingresa la base: " << std::endl;
    std::cin >> base;

    std::cout << "Ingresa la altura: " << std::endl;
    std::cin >> altura;

    area=(base*altura)/2;
    system("clear");

    std::cout << "El area del triangulo es: " << area << std::endl;

    system("tput sgr0");

    return 0;
}
