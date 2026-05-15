//Programa que solicite la edad al usuario y determine si es mayor o menor de edad

#include <iostream>
#include <cstdlib>

int main () {

    int edad;

    system("tput setaf 50");
    system("clear");

    std::cout << "Ingresa tu edad\n";
    std::cin >> edad;

    system("clear");

    if (edad < 18) {
        std::cout << "Eres menor de edad" << std::endl;
    }

    else {
        std::cout << "Eres mayor de edad" << std::endl;
    }

    system("sleep 5");
    system("tput sgr0");
    system("clear");

    return 0;
}
