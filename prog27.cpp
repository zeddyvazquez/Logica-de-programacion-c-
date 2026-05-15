//Programa que solicita un numero al usuario para calcular su factorial y mostrarlo en pantalla
#include <iostream>
#include <cstdlib>

int main() {

    int a, b, c, num;

    system("clear");
    system("tput setaf 45");

    std::cout << "Ingresa el numero: " << std::endl;
    std::cin >> num;

    a = num;
    b = num - 1;

    while (b > 1) {

        c = a * b;
        a = c;

        b--;
    }

    std::cout << "El factorial de !" << num << " es: " << c << std::endl;

    system("tput sgr0");

    return 0;
}
