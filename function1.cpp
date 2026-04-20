#include <iostream>      //Como dato todas las variables declaradas fuera del int main son globales y las que se declaran dentro son locales

//1.- Definicion de la funcion sumar

int sumar(int a, int b) {

return a+b;  //Retorna la suma de los numeros

}


int main() {

int num1, num2;

std::cout << "Ingresa el primer numero: " << std::endl;
std::cin >> num1;

std::cout << "Ingresa el segundo numero: " << std::endl;
std::cin >> num2;

int res = sumar(num1, num2);  //Llamada a la funcion sumar

std::cout << "La suma es: " << res << std::endl;  //Mostrar el resultado

return 0;
}
