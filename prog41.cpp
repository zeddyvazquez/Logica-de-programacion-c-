//Programa que calcula la raiz cuadrada de un numero introducido por el usuario
#include <iostream>
#include <cstdlib>
#include <cmath>

int main() {

    system("clear");
    system("tput setaf 14");

    double num, res;

    std::cout << "Ingresa un numero para saber su raiz cuadrada: " << std::endl;
    std::cin >> num;

    res = sqrt(num);

    std::cout << "La raiz cuadrada es: " << res << std::endl;

    system("tput sgr0");

    return 0;
}
