//Programa con Strings en C++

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
