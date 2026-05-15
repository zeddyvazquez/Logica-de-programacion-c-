//Programa que muestra la palabra PERRO letra por letra de manera vertical y tambien dice cuantos caracteres tiene la palabra con que letra empieza y con cual termina
#include <iostream>
#include <string>
#include <cstdlib>


int main() {

    std::string parte, ini, fin;
    int tam;
    std::string pal = "PERRO";

    system("clear");
    system("tput setaf 45");

    parte = pal.substr(0,1);
    std::cout << parte << std::endl;

    parte = pal.substr(1,1);
    std::cout << parte << std::endl;

    parte = pal.substr(2,1);
    std::cout << parte << std::endl;

    parte = pal.substr(3,1);
    std::cout << parte << std::endl;

    parte = pal.substr(4,1);
    std::cout << parte << std::endl;
    std::cout << std::endl;
    std::cout << "El tamaño de la palabra PERRO es de: " << pal.length() << " caracteres" << std::endl;

    ini = pal.substr(0,1);
    std::cout << "Inicia con: " << ini << std::endl;

    tam = pal.length() - 1;

    fin = pal.substr(tam,1);
    std::cout << "Y termina con: " << fin << std::endl;

    system("tput sgr0");

    return 0;
}
