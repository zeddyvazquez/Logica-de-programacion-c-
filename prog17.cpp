//Programa para contar el numero de caracteres en una cadena se usa size o length y mostrarlo en pantalla
#include <iostream>
#include <string>
#include <cstdlib>


int main() {

    system("clear");
    system("tput setaf 10");

    std::string pal = "Hola Zeddy";

    std::cout << "Longitud: " << pal.length() << std::endl;
    std::cout << "Tamaño: " << pal.size() << std::endl;

    std::string parte = pal.substr(0,6);
    std::cout << "sustraer una parte: " << parte << std::endl;

    std::string parte1 = pal.substr(6,10);
    std::cout << "sustraer la parte 1: " << parte1 << std::endl;

    system("tput sgr0");

    return 0;
}
