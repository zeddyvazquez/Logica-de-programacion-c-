//programa que muestra un saludo personalizado

#include <iostream> //Libreria para usar cout y cin
#include <string>   //Libreria para usar String
#include <stdlib.h> //Libreria para usar system()
#include <unistd.h> //libreria para usar sleep

//using namespace std ;  // Evita que coloques std:: antes de cout

int main (){

    system("tput setaf 10");
    
    std::string name;

    system("clear");
    
    std::cout << "Igresa el nombre:\n";
    std::cin >> name;

    system("clear");

    std::cout << "Hola " << name << std::endl;

    sleep(5);  //pausa la pantalla 3 seg

    system("tput sgr0");  //regresa el color por default

    system("clear");

    return 0;

}


