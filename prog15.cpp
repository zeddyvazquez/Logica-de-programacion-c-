//Programa que calcula la tabla de verdad de NOT mediante la solicitud de entrada de valor por el usuario
#include <iostream>
#include <cstdlib>

int main() {

    int a;

    system("clear");
    system("tput setaf 10");

    std::cout << "Ingresa la entrada A:" << std::endl;
    std::cin >> a;

    if (!(a == 1)) {
        std::cout << "La salida !A es: 1" << std::endl;
    }

    else {
        std::cout << "La Salida !A es: 0" << std::endl;
    }

    system("tput sgr0");

    return 0;
}
