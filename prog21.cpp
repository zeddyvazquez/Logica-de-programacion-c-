//Porgrama que solicita una palabra al usuario y determina si es palindromo o no
#include <iostream>
#include <string>
#include <cstdlib>

int main() {

    std::string pal;
    int num, cont;

    system("clear");
    system("tput setaf 45");

    std::cout << "Ingresa la palabra: " << std::endl;
    std::cin >> pal;

    num = pal.length() - 1;

    cont = 0;
    while (cont <= num) {

        if (pal.substr(cont,1) == pal.substr(num,1)) {

            if (cont = num) {
                std::cout << "Es palindromo" << std::endl;
                cont = num + 1;
            }

            else {
                num = num - 1;
                cont++;
            }

        }

        else {
            std::cout << "No es palindromo" << std::endl;
            cont = num + 1;
        }

    }

    system("tput sgr0");

    return 0;
}
