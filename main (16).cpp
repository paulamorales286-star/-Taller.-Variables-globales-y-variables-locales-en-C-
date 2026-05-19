#include <iostream>
#include <cctype> // para tolower()

using namespace std;

int main() {
    char vocales[100];
    char consonantes[100];
    int i = 0, j = 0;
    char c;

    cout << "Ingrese caracteres (finaliza con 'x' o 'X'):\n";

    while (true) {
        cin >> c;

        // Condición de salida
        if (c == 'x' || c == 'X') {
            break;
        }

        // Verificar si es letra
        if (isalpha(c)) {
            char lower = tolower(c);

            // Clasificación
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                if (i < 100) {
                    vocales[i++] = c;
                }
            } else {
                if (j < 100) {
                    consonantes[j++] = c;
                }
            }
        }
        // Números y símbolos se ignoran
    }

    // Mostrar resultados
    cout << "\nVocales ingresadas: ";
    for (int k = 0; k < i; k++) {
        cout << vocales[k] << " ";
    }

    cout << "\nConsonantes ingresadas: ";
    for (int k = 0; k < j; k++) {
        cout << consonantes[k] << " ";
    }

    cout << endl;

    return 0;
}