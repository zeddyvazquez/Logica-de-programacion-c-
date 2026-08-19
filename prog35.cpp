//Programa que genera un reloj solicitando al usuario las horas y los minutos
#include <iostream>
#include <cstdlib>
#include <unistd.h>

void ocultarCursor() {
    std::cout << "\033[?25l";
}

void mostrarCursor() {
    std::cout << "\033[?25h";
}

int main() {

    system("clear");
    system("tput setaf 50");

    int val1, val2;
    std::cout << "Ingresa las horas en formato 24 hrs: " << std::endl;
    std::cin >> val1;

    std::cout << "Ingresa los minutos: " << std::endl;
    std::cin >> val2;

    int hrs=val1;
    while ("") {

        int min=val2;
        while (min < 60) {

            int seg=0;
            while (seg < 60) {
                system("clear");
                ocultarCursor();
                system("tput cup 18 75");
                system("tput bold");
                std::cout << hrs << ":" << min << ":" << seg << std::endl;
                sleep(1);
                seg++;

            }

            min++;

        }

        val2=0;

        if (hrs==23) {
            hrs=0;
        }

        else {
            hrs++;
        }

    }

    return 0;
}
