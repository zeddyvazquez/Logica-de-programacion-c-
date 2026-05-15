//Programa que calcula el perimetro de un triangulo y lo muestra en pantalla

#include <iostream>
#include <cstdlib>

int main() {

    system("clear");
    system("tput setaf 86");

    double a, b, c, res;
    int op;

    std::cout << "Cuantos lados iguales tiene tu triangulo:  3    2     0 :" << std::endl;
    std::cin >> op;

    if(op == 3) {

        std::cout << "Ingresa el lado: " << std::endl;
        std::cin >> a;

        res = a * 3;

        std::cout << "El perimetro de tu triangulo Equilatero es: " << res << std::endl;
    }

    else if (op == 2) {

        std::cout << "Ingresa el valor de un lado igual: " << std::endl;
        std::cin >> a;

        std::cout << "Ingresa el lado desigual: " << std::endl;
        std::cin >> b;

        if (a == b) {
            std::cout << "Usa usa la opcion de 3 lados iguales" << std::endl;
        }

        else {
            res = (a * 2) + b;

            std::cout << "El perimetro de tu triangulo Isosceles es: " << res << std::endl;
        }

    }

    else {
        std::cout << "Ingresa el valor del primer lado: " << std::endl;
        std::cin >> a;

        std::cout << "Ingresa el valor del segundo lado: " << std::endl;
        std::cin >> b;

        std::cout << "Ingresa el valor del tercer lado: " << std::endl;
        std::cin >> c;

        if (((a == b)&& (a != c)) || ((b == c) && (a != b)) || ((a == c) && (a != b))) {
            std::cout << "Usa la opcion de dos lados iguales" << std::endl;
        }

        else if (a == b && a == c) {
            std::cout << "Usa la opcion de 3 lados iguales" << std::endl;
        }

        else {
            res = a + b + c;

            std::cout << "El perimetro de tu triangulo escaleno es: " << res << std::endl;

        }

    }

    system("tput sgr0");

    return 0;
}
