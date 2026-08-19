//Programa que encuentra el numero mas bajo en un arreglo

#include <iostream>
#include <cstdlib>

int main() {

    system("clear && tput setaf 10");

    int cont, temp;

    int arr1[4] = {6, 7, 9, 5};
    cont = 0;
    while (cont <= 3) {
       if (arr1[cont] < temp){
           temp = arr1[cont];
           cont++;
        }

        else {
            cont++;
        }

    }

    std::cout << "El numero menor en el arreglo es: " << temp << std::endl;
    system("tput sgr0");

    return 0;
}
