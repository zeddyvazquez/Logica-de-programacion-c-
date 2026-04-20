//Programa que calcula la edad del usuario a partir de su fecha de nacimiento y la mustra en pantalla
#include <iostream>
#include <cstdlib>

int main() {
system("clear");
int anioNac, edad;
system("tput setaf 11");

std::cout << "Ingresa tu año de nacimiento: " << std::endl;
std::cin >> anioNac;

edad=2026-anioNac;

std::cout << "Tienes: " << edad << " Años" << std::endl;

system("tput sgr0");

return 0;
}
