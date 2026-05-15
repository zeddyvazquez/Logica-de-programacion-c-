//Programa que solicita un numero al susuario y determina si es o no numero primo
#include <iostream>
#include <cstdlib>

int main() {
    int num, punt=0, cont;

    system("clear");
    system("tput setaf 10");

    std::cout << "Ingresa numero: " << std::endl;
    std::cin >> num;

    if (num > 1) {

        cont = 1;
        while (cont <= 10) {

            if (num%cont == 0) {

                punt = punt + 1;
                cont++;
            }

            else {

                cont++;
            }

            //fin del while
        }

        if (punt > 2) {
            std::cout << "No es numero Primo" << std::endl;
        }

        else {
            std::cout << "Es numero Primo" << std::endl;
        }

    }

    else {
        std::cout << "No es numero Primo" << std::endl;
    }

    system("tput sgr0");

    return 0;
}
