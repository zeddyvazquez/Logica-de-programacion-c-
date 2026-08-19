//Programa que encuentra el numero mayor en un arreglo

#include <iostream>
#include <cstdlib>

int main() {

    int cont, temp = 0;

    int arr1[4] = {4, 8, 2, 7};

    system("clear");
    system("tput setaf 11");

    cont = 0;
    while (cont <= 3) {
        if (arr1[cont] > temp) {
            temp = arr1[cont];
            cont++;
        }
        else {
            cont++;
        }


    }

     std::cout << "El numero mayor en el arreglo es: " << temp << std::endl;

    system("tput sgr0"); 
    return 0;

}
