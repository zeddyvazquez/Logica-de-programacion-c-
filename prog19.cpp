//Programa que dice cuantas letras tiene una palabra introducida por un usuario y con que letra inicia y con cual termina ademas de usar un ciclo while para mostrarrla
#include <iostream>
#include <string>
#include <cstdlib>

int main() {

    std::string pal, parte;
    int num, count;

    system("clear");
    system("tput setaf 81");

    std::cout << "Ingresa la palabra" << std::endl;
    std::cin >> pal;

    system("clear");

    num = pal.length() - 1;

    count = 0;
    while (count <= num) {

        parte = pal.substr(count,1);
        std::cout << parte << std::endl;

        count++;
    }

    std::cout << std::endl;
    std::cout << "Esta palabra contiene: " << pal.length() << " caracteres" << std::endl;
    std::cout << "Inicia con la letra: " << pal.substr(0,1) << std::endl;
    std::cout << "Termina con la letra: " << pal.substr(num,1) << std::endl;

    system("tput sgr0");

    return 0;
}
