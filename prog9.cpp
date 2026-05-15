//Programa que muestra los primeros 13 digitos de la serie de Fibonacci
#include <iostream>
#include <cstdlib>

int main() {

    system("tput setaf 10");
    system("clear");

    int a=0, b=1, c;

    std::cout << a << std::endl;

    int count=0;

    while (count <= 11) {

        c=a+b;

        std::cout << c << std::endl;

        b=a;
        a=c;

        count++;

    }

    system("tput sgr0");

    return 0;
}
