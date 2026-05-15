//Programa que suma los primeros 100 numeros naturales y muestra el resultado en pantalla

#include <iostream>
#include <cstdlib>

int main() {

    system("tput setaf 10");
    system("clear");

    int cont, res=0;  //Se tiene que inicializar la variable res por que sino no realiza la operacion esta en null

    for (cont=0; cont<=100; cont++) {

        res=cont+res;
    }

    std::cout << "\n" << std::endl;
    std::cout << "El resultado de la sumatoria de los primeros 100 numeros naturales es: " << res << std::endl;
    std::cout << "\nPress ^C..." << std::endl;

    system("tput sgr0");
    system("sleep 900");

    return 0;
}
