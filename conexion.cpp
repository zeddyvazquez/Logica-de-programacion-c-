#include <iostream>
#include <pqxx/pqxx>


int main () {

try {

pqxx::connection c("dbname=pruebas user=bb password=1234 hostaddr=127.0.0.1 port=5432");

if (c.is_open()) {
            std::cout << "Conectado a: " << c.dbname() << std::endl;
        } else {
            std::cout << "No se pudo abrir la base de datos" << std::endl;
            return 1;
        }
    } catch (const std::exception &e) {
        std::cerr << e.what() << std::endl;
        return 1;


}


return 0;
}
