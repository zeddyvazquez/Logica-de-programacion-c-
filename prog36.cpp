//Programa que convierte litros a galones o galones a litros y muestra el resultado en pantalla
#include <iostream>
#include <cstdlib>

int main() {
    system("clear");
    system("tput setaf 45");
    double res, num, op;

    std::cout << " 1 ) Para Convertir Litros a Galones\n 2 ) Para convertir Galones a Litros" << std::endl;
    std::cin >> op;
         
    if (op == 1) {
         std::cout << "ingresa los litros: " << std::endl;
         std::cin >> num;

         res = num / 3.78541;

         std::cout << res << " Galones" << std::endl;

    }

    else if (op == 2) {
        std::cout << "Ingresa los Galones: " << std::endl;
        std::cin >> num;

        res = num * 3.78541;
     
        std::cout << res << " Litros" << std::endl;

    }

    else {

        std::cout << "Elije una opcion" << std::endl;

    }

    system("tput sgr0");

    return 0;
}

