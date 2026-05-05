//Programa que te dice cuantas vocales tiene una palabra introducida por el usuario

#include <iostream>
#include <string>
#include <cstdlib>

int main() {
std::string pal, parte;
int count, num, voc = 0;
system("clear");
system("tput setaf 10");
std::cout << "Ingresa la palabra" << std::endl;
std::cin >> pal;

num = pal.length() - 1;
count = 0;
while (count <= num) {

parte = pal.substr(count,1);

if ((parte == "a") || (parte == "e") || (parte == "i") || (parte == "o") || (parte == "u")) {
voc = voc + 1;
}
else if ((parte == "A") || (parte == "E") || (parte == "I") || (parte == "O") || (parte == "U")) {

voc = voc + 1;

}
else {
voc;
}
count++;
}
std::cout << "La palabra " << pal << " tiene: " << voc << " vocales" << std::endl;

system("tput sgr0");
return 0;
}
