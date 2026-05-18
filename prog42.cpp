//Programa que solicita elegir una opcion al usuario mostrando el resultado en pantalla utilizanco la estructura switch

#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 45");

    int op;

    std::cout << "Elije una opcion:   1 ) Mensaje uno    2 ) Mensaje dos    3 ) Mensaje tres" << std::endl;
    std::cin >> op;

    switch (op) {

        case 1:
            std::cout << "Elejiste el mensaje uno" << std::endl;
            break;

        case 2:
            std::cout << "Elegiste el mesaje dos" << std::endl;
            break;

        case 3:
            std::cout << "Elejiste el mensaje tres" << std::endl;
            break;

        default:
            std::cout << "Elige una opcion valida" << std::endl;

    }

    system("tput sgr0");

    return 0;
}
