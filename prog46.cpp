//Programa que genere un numero aleatorio y lo muestre al usuario utilizando rand
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {

    system("clear");
    system("tput setaf 75");

    srand(time(NULL));

    int num = rand() % 1000;

    std::cout << num << std::endl;

    system("tput sgr0");

    return 0;
}
