#include <iostream>
using namespace std;

int main() {
    const int NUM_ALUMNOS = 15;

    // Contadores
    int categoriaA = 0;
    int categoriaB = 0;
    int categoriaC = 0;
    int categoriaD = 0;

    for (int i = 0; i < NUM_ALUMNOS; i++) {
        double peso, talla;

        cout << "\nAlumno " << i + 1 << endl;
        cout << "Ingrese peso (kg): ";
        cin >> peso;
        cout << "Ingrese talla (m): ";
        cin >> talla;

        // Clasificación
        if (peso < 40.0 && talla < 1.55) {
            categoriaA++;
        } 
        else if (peso >= 40.0 && peso <= 50.0 && talla >= 1.55 && talla <= 1.65) {
            categoriaB++;
        } 
        else if (peso > 50.0 && peso < 60.0 && talla >= 1.65 && talla <= 1.70) {
            categoriaC++;
        } 
        else if (peso >= 60.0 && talla > 1.70) {
            categoriaD++;
        }
        // Si no cumple ninguna condición, no se clasifica
    }

    // Resultados
    cout << "\n--- RESULTADOS ---\n";
    cout << "Categoria A: " << categoriaA << " alumnos\n";
    cout << "Categoria B: " << categoriaB << " alumnos\n";
    cout << "Categoria C: " << categoriaC << " alumnos\n";
    cout << "Categoria D: " << categoriaD << " alumnos\n";

    return 0;
}