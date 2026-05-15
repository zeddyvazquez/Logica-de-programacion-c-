//Programa que convierte kilometros a millas y millas a kilometros
#include <iostream>
#include <cstdlib>

int main () {
    system("clear");
    system("tput setaf 45");

    double num, res, op;
    std::cout << "1 ) Convertir Millas a Kilometros \n2 ) Convertir Kilometros a Millas" << std::endl;
    std::cin >> op;
    
    if (op == 1) {
        std::cout << "Ingresa las Millas: " << std::endl;
        std::cin >> num;
 
        res = 1.60934 * num;
        
        std::cout << res << " Kilometros" << std::endl;
    }

    else if (op == 2) {
        std::cout << "Ingresa los Kilometros: " << std::endl;
        std::cin >> num;

        res = num / 1.60934;

        std::cout << res << " Millas" << std::endl; 

    }

    else {

        std::cout << "Elije una opcion valida" << std::endl;

    }


    system("tput sgr0");

    return 0;
}
