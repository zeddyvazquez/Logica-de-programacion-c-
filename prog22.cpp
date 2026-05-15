//Programa que solicita al usuario una palabra y la invierte

#include <iostream>
#include <string>
#include <cstdlib>


int main() {

    std::string pal, part;
    int num, cont;

    system("clear");
    system("tput setaf 75");

    std::cout << "Ingresa la palabra" << std::endl;
    std::cin >> pal;
    
    system("clear");
    
    num = pal.length() - 1;

    cont = num;
    while (cont >= 0) {

        part = pal.substr(cont,1);

        std::cout << part << "";
        cont--;
    }

    std::cout << std::endl;

    system("tput sgr0");

    return 0;
}
