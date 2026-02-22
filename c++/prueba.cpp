#include <iostream>

// Función para calcular el término n de la sucesión 1/n
double sucesion(int n) {
    if (n == 0) return 0.0; 
    return 1.0 / n;
}

int main() {
    std::cout << "Inicio de mi proyecto científico" << std::endl;
    std::cout << "El término 2 de la sucesión es: " << sucesion(2) << std::endl;
    return 0;
}