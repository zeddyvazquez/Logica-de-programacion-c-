//Programa que genere los primeros 100 numeros y los multiplos de 3 los remplaze por Fizz, los multiplos de 5 por buzz y los multiplos de ambos por fizzBuzz
#include <iostream>
#include <cstdlib>

int main() {

system("clear");

    int cont = 1;
    while (cont <= 100) {

        if (cont%3 == 0 && cont%5 == 0) {
            system("tput setaf 10");
            std::cout << "FizzBuzz" << std::endl;
            cont++;
            system("tput sgr0");
        }

        if (cont%3 == 0) {
            system("tput setaf 14");
            std::cout << "Fizz" << std::endl;
            cont++;
            system("tput sgr0");
        }

        if (cont%5 == 0) {
            system("tput setaf 9");
            std::cout << "Buzz" << std::endl;
            cont++;
            system("tput sgr0");
        }

        else {
            std::cout << cont << std::endl;
            cont++;
        }

    }

    return 0;
}
