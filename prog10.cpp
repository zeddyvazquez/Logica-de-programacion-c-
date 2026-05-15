//Programa que genera las 10 tablas de multiplicar del 1 al 10
#include <iostream>
#include <cstdlib>

int main() {

    system("tput setaf 45");
    int res;

    int count1=1;
    while (count1 <= 10) {

        int count2=1;
        while (count2 <= 10) {

            res=count1*count2;

            std::cout << count1 << " X " << count2 << " = " << res << std::endl;

            count2++;
        }

        std::cout << "" << std::endl;

        count1++;
    }

    system("tput sgr0");

    return 0;
}
