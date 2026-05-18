//Programa que calcula el IMC del usuario solicitando su peso y altura
#include <iostream>
#include <cstdlib>
#include <cmath>

int main() {

    system("clear");
    system("tput setaf 10");

    double peso, altura, imc;

    std::cout << "Ingresa tu peso en kilogramos: " << std::endl;
    std::cin >> peso;

    std::cout << "Ingresa tu altura en metros" << std::endl;
    std::cin >> altura;

    imc = (peso / pow(altura,2));

    if (imc < 18.5) {
        std::cout << imc << " Tu peso es bajo" << std::endl;
    }

    if ((imc >= 18.5) && (imc <= 24.99)) {
        std::cout << imc << " Tu peso es normal" << std::endl;
    }

    else if ((imc >= 25) && (imc <= 29.99)) {
        std::cout << imc << " Tienes sobrepeso" << std::endl;
    }

    if (imc >= 30) {
        std::cout << imc << " Tienes obesidad" << std::endl;

    }

    system("tput sgr0");

    return 0;
}
