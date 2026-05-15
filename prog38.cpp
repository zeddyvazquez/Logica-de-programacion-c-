//Programa que convierte grados Celsius a Fahrenheit
#include <iostream>
#include <cstdlib>

int main() {
    system("clear");
    system("tput setaf 13");

    double num, res, op;
    
    std::cout << " 1 ) Convertir Grados Celsius a Fahrengeit\n 2 ) Convertir Grados Fahrenheit a Celsius" << std::endl;
    std::cin >> op;

    if (op == 1) {
        std::cout << "Ingresa los Grados Celsius: " << std::endl;
        std::cin >> num;

        res = (((num * 9) / 5) + 32);

        std::cout << res << " Grados Fahrenheit" << std::endl;
    }

    else if (op == 2) {
        std::cout << "Ingresa los grados Fahrenheit: " << std::endl;
        std::cin >> num;

        res = (((num - 32) * 5) / 9);

        std::cout << res << " Grados Celsius" << std::endl;
    }

    else {
        std::cout << "Selecciona una opcion valida" << std::endl;
    }

    system("tput sgr0");

    return 0;
}
