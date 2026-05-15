//Programa que calcula la tabla de verdad de NOR que es la negacion de OR y la muestra en pantalla mediante la solicitud de valores de entrada al usuario
#include <iostream>
#include <cstdlib>

int main() {

    int a, b;
    system("clear");
    system("tput setaf 75");

    std::cout << "Ingresa la entrada A:" << std::endl;
    std::cin >> a;

    std::cout << "Ingresa la entrada B:" << std::endl;
    std::cin >> b;

    if (!(a == 1 || b == 1)) {
        std::cout << "La salida de !(A || B) es: 1" << std::endl;
    }

    else {
        std::cout << "La salida de !(A || B) es: 0" << std::endl;
    }

    system("tput sgr0");

    return 0;
}
