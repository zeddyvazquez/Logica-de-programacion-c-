//Programa que solicita al usuario elegir una opcion usando la estructura switch
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 12");

    char op;

    std::cout << "Selecciona una Opcion:      a ) Mensaje a      b ) Mensaje b      c ) Mensaje c" << std::endl;
    std::cin >> op;

    switch (op) {

        case 'a':
        case 'A':
            std::cout << "Seleccionaste la opcion a" << std::endl;
            break;

        case 'b':
        case 'B':
            std::cout << "Seleccionaste la opcion b" << std::endl;
            break;

        case 'c':
        case 'C':
            std::cout << "Seleccionaste la opcion c" << std::endl;
            break;

        default:
            std::cout << "Selecciona una opcion valida" << std::endl;

    }

    system("tput sgr0");

    return 0;
}
