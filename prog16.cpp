//Programa que concatena dos string saludo y nombre y el resultado lo muestra en pantalla

#include <iostream>
#include <string>
#include <cstdlib>

int main() {

    std::string saludo = "Hola";
    std::string nombre = "Mundo";
    std::string mensaje = saludo + nombre;

    system("clear");
    system("tput setaf 75");

    std::cout << mensaje << std::endl;

    system("tput sgr0");

return 0;
}
