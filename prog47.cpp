//Programa que solicita al usuario un numero para verificar si se encuentra en el arreglo, si lo encuentra  dice numero encuntrado si no dice no se encontro el numero
#include <iostream>
#include <cstdio>

int main() {

    system("tput setaf 45");
    system("clear");
    int cont, num;

    int arr1[5] = {7,2,3,6,1};

    std::cout << "Ingresa el numero: " << std::endl;
    std::cin >> num;

    cont = 0;
    while (cont <= 4) {
        if (arr1[cont] == num) {
            std::cout << "Numero encontrado" << std::endl;
            cont = 4 + 2;
        }

        else {
            if (cont == 4) {
                std::cout << "No se encontro el numero" << std::endl;
                cont++;
            }
            else {
                cont++;
            }
        }

        //cont++;
    }

    system("tput sgr0");
    return 0;
}
