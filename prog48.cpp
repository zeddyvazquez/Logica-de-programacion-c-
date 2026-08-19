//Programa que ordena un arreglo de menor a mayor

#include <iostream>
#include <cstdlib>

int main() {

    system("clear && tput setaf 45");

    int act, sig, cont1, cont2, temp;
    int arr1[5] = {9, 3, 1, 7, 2};

    cont1 = 0;
    while (cont1 <= 4) {

        cont2 = 0;
        while (cont2 <= 4) {
            act = cont2;
            sig = act + 1;

            if (arr1[act] > arr1[sig]) {
                temp = arr1[act];
                arr1[act] = arr1[sig];
                arr1[sig] = temp;
                cont2++;
            }

            else {
                cont2++;
            }
        }

        cont1++;
    }
    for (int i = 1; i <= 5; i++) {

        std::cout << arr1[i] << std::endl;

    }
    system("tput sgr0");
    return 0;
}
