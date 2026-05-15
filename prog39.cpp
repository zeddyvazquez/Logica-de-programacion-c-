//Programa que convierte GB a MB o MB a GB
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 12");

    double num, res, op;

    std::cout << " 1 ) Convertir GB a MB\n 2 ) Convertir MB a GB" << std::endl;
    std::cin >> op;

    if (op == 1) {
        std::cout << "Ingrese los GB: " << std::endl;
        std::cin >> num;

        res = 1024 * num;

        std::cout << res << " MB" << std::endl;
    }

    else if (op == 2) {
        std::cout << "Ingresa los MB: " << std::endl;
        std::cin >> num;

        res = num / 1024;

        std::cout << res << " GB" << std::endl;
    }

    else {
        std::cout << "Ingresa una opcion valida" << std::endl;
    }

    system("tput sgr0");

    return 0;
}
