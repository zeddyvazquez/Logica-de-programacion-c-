//Programa que genera la tabla de multiplicar a partir de un numero ingresado por el usuario

#include <iostream>
#include <cstdlib>

int main() {

    system("tput setaf 45");
    system("clear");

    int num, res;

    std::cout << "Ingresa un numero:\n";
    std::cin >> num;

    system("clear");

    int cont=1;

    while (cont <= 10) {

        res= num * cont;

        std::cout << num << " X " << cont << " = " << res << std::endl;

        cont++;

    }


    std::cout << "\nPress Ctrl + C ..." << std::endl;

    system("tput sgr0");
    system("sleep 200");
    system("clear");

    return 0;
}
