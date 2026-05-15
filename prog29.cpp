//Programa para calcular el area de un cuadrdo
#include <iostream>
#include <cmath>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 75");

    double res,num;

    std::cout << "Ingresa la medida de un lado del cuadrado" << std::endl;
    std::cin >> num;

    res = pow(num,2);

    std::cout << "El area del cuadrado es: " << res << std::endl;

    system("tput sgr0");

    return 0;
}
