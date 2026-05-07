//Porgrama que solicita una palabra al usuario y determina si es palindromo o no
#include <iostream>
#include <string>
#include <cstdlib>


int main() {


std::string pal;
int num, res, cont;
system("clear");
system("tput setaf 45");
std::cout << "Ingresa la palabra: " << std::endl;
std::cin >> pal;

num = pal.length();
res = num - 1;

cont = 0;
while (cont <= res) {

if (pal.substr(cont,1) == pal.substr(res,1)) {

if (cont = res) {
std::cout << "Es palindromo" << std::endl;
cont++;
}

else {
cont++;
res = res - 1;

}

}

else {
std::cout << "No es palindromo" << std::endl;
cont = res + 1;
}

}
system("tput sgr0");
return 0;

}

