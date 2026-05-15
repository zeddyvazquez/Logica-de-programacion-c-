//Programa que calcula la edad del usuario a partir del ingreso del año de nacimineto y la mustra en pantalla
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 11");

    int anioNac, edad;
    std::cout << "Ingresa tu año de nacimiento: " << std::endl;
    std::cin >> anioNac;

    edad=2026-anioNac;

    std::cout << "Tienes: " << edad << " Años" << std::endl;

    system("tput sgr0");

    return 0;
}
