//Programa que calcula la tabla de verdad de OR y la muestra en pantalla mediante la solicitud de entrada de valores al usuario
#include <iostream>
#include <cstdlib>

int main() {

    int a, b;
    system("clear");
    system("tput setaf 45");

    std::cout << "Ingresa la entrada A:" << std::endl;
    std::cin >> a;

    std::cout << "Ingresa la entrada B:" << std::endl;
    std::cin >> b;

    if (a == 1 || b == 1) {
        std::cout << "La salida de A || B es: 1" << std::endl;
    }

    else {
        std::cout << "La salida de A || B es: 0" << std::endl;
    }

    system("tput sgr0");

    return 0;
}
