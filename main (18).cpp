#include <iostream>
using namespace std;

int main() {
    int num;

    // Contadores
    int total = 0;
    int menores25 = 0;
    int mayores75 = 0;
    int entre25y75 = 0;

    cout << "Ingrese numeros enteros (finaliza con un numero negativo):\n";

    // Bucle do-while
    do {
        cin >> num;

        if (num >= 0) {
            total++;

            // Clasificación
            if (num < 25) {
                menores25++;
            } else if (num > 75) {
                mayores75++;
            } else {
                entre25y75++; // incluye 25 y 75
            }
        }

    } while (num >= 0);

    // Resultados
    cout << "\n--- RESULTADOS ---\n";
    cout << "Total de numeros leidos: " << total << endl;
    cout << "Numeros menores a 25: " << menores25 << endl;
    cout << "Numeros entre 25 y 75 (inclusive): " << entre25y75 << endl;
    cout << "Numeros mayores a 75: " << mayores75 << endl;

    return 0;
}