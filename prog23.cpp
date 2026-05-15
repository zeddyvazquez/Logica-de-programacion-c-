//Programa que solcicita dos palabras al usuario y determina si es un anagrama o no

#include <iostream>
#include <string>
#include <cstdlib>

int main() {

    std::string pal1, pal2;
    int cont1, cont2, num1, num2;

    system("clear");
    system("tput setaf 10");

    std::cout << "Ingresa la primera palabra: " << std::endl;
    std::cin >> pal1;

    std::cout << "Ingresa la segunda palabra: " << std::endl;
    std::cin >> pal2;

    num1 = pal1.length() - 1;
    num2 = pal2.length() - 1;

    if (num1  == num2) {

        cont1 = 0;
        while (cont1 <= num1) {

            cont2 = 0;
            while (cont2 <= num2) {

                if (pal1.substr(cont1,1) == pal2.substr(cont2,1)) {

                    if (cont1 == num1) {

                        std::cout << "Es anagrama" << std::endl;
                        cont2 = num2 + 1;

                    }

                else {

                    cont2++;
                }

                }

    else {

        if ((cont1 == num1) && (cont2 == num2)) {

            std::cout << "No es anagrama" << std::endl;
            cont2 = num2 + 1;
            //cont1 = num1 + 1;
        }

    else {
        cont2++;
    }

    }

                //fin del while2
            }

        cont1++;

            //fin del while1
        }

        //fin del if
    }

    else {

        std::cout << "No es anagrama" << std::endl;

    }

    system("tput sgr0");

    return 0;

}
