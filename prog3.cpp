//Porgrama que calcula si un numero es par o impar

#include <iostream>
#include <cstdlib>
int main (){

int num, res;

system("tput setaf 75");
system("clear");
std::cout << "Ingresa el numero\n";
std::cin >> num;

res= num%2;

system("clear");

if (res == 0) {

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
