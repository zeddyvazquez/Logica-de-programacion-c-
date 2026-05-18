//Programa para calcular la ganancia y utilidad bruta de un producto vendido
#include <iostream>
#include <cstdlib>
#include <iomanip>

int main() {

    system("clear");
    system("tput setaf 10");

    double vnt, fab, ganb, mrgutil, markup, porcen, cantan, costfaban = 0, gananual = 0, utanual;
    char op;

    std::cout << "Ingresa el precio de venta de un producto: " << std::endl;
    std::cin >> vnt;

    std::cout << "Ingrese el costo de fabricacion de ese producto: " << std::endl;
    std::cin >> fab;

    ganb = vnt - fab;
    markup = (ganb * 100) / fab;
    porcen = (fab * 100) / vnt;
    mrgutil = (ganb / vnt) * 100;

    std::cout << "\nTu Ganancia Bruta es de: " << ganb << " Pesos\n" << std::endl;
    std::cout << "Tu porcentaje de MARK UP es de: " << markup << "%\n" << std::endl;
    std::cout << "El porcentaje de costo de Fabricacion es de: " << porcen << "%\n" << std::endl;
    std::cout << "Tu Margen de utilidad es de: " << mrgutil << "%\n" << std::endl;
     std::cout << "Ganas " << mrgutil << " centavos por cada peso\n" << std::endl;

    std::cout << "Quieres saber tu margen tu ganancia  y tu utilidad anual?  S/N: " << std::endl;
    std::cin >> op;

    if (op == 's' || op == 'S') {
        std::cout << "\nIngresa la cantidad generada en un año: " << std::endl;
        std::cin >> cantan;

        costfaban = (porcen / 100) * cantan;

        gananual = (cantan - costfaban);

        utanual = (gananual / cantan) * 100;

        std::cout << std::fixed;
        std::cout << std::setprecision(0) << "\nGanancia bruta anual: " << gananual << " Pesos\n" << std::endl;
        std::cout << std::setprecision(0) << "Costo de Fabricacion anual: " << costfaban << " Pesos\n" << std::endl;
        std::cout << std::setprecision(4) << "Margen de Utilidad anual " << utanual << "%" << std::endl;

    }

    else {
        std::cout << "\nGracias por usar nuestro sistema" << std::endl;
    }

    system("tput sgr0");

    return 0;

}
