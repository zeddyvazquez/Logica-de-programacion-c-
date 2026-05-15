//Porgrama que solicita un numero al usuario y calcula si es par o impar y muestra el resultado en pantalla

#include <iostream>
#include <cstdlib>
int main (){

    int num;

    system("tput setaf 75");
    system("clear");

    std::cout << "Ingresa el numero\n";
    std::cin >> num;

    system("clear");

    if (num%2 == 0) {

        std::cout << "El numero " << num << " es par " << std::endl;
    }

    else {
        std::cout << "El numero " << num << " es impar " << std::endl;
    }

    system("sleep 5");
    system("tput sgr0");
    system("clear");

    return 0;

}
