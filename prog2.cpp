//Programa que suma dos numeros introducidos por el usuario y muestra el resultado en pantalla

#include <iostream>
#include <stdlib.h>
#include <unistd.h>

int main() {

    system("tput setaf 45");
    system("clear");

    int num1, num2, res;
    std::cout << "ingresa el primer numero:\n";
    std::cin >> num1;

    std::cout << "Ingresa el segundo numero:\n";
    std::cin >> num2;

    res= num1 + num2;
    
    system("clear");
    std::cout << "El resultado de sumar " << num1 <<  " y " << num2 << " es: " << res << std::endl;
    
    sleep(5);
    
    system("tput sgr0");

    return 0;

}
