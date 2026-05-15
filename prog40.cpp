//Programa que convierte CM a Pulgadas ""
#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 50");

    double num, res, op;

    std::cout << " 1 ) Convertir CM a Pulgadas\n 2 ) Convertir Pulgadas a CM" << std::endl;
    std::cin >> op;

    if (op == 1) {
        std::cout << "Ingresa los CM: " << std::endl;
        std::cin >> num;

        res = num / 2.54;

        std::cout << res << " Pulgadas" << std::endl;
    }

    else if (op == 2) {
        std::cout << "Ingresa las Pulgadas: " << std::endl;
        std::cin >> num;

        res = num * 2.54;

        std::cout << res << " CM" << std::endl;
    }

    else {
        std::cout << "Elije una opcion valida" << std::endl;
    }

    system("tput sgr0");

 return 0;
}
