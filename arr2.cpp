//Programa uso de array con ciclo for
#include <iostream>
#include <cstdlib>

int main() {

    int arr1[4] = {10,20,30,40};
    int cont;

    for (cont = 0; cont <= 3; cont++) {


        std::cout << arr1[cont] << " ";


    }

    std::cout << "" << std::endl;

    return 0;
}
