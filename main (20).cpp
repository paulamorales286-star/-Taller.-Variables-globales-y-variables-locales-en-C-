#include <iostream>
using namespace std;

int main() {
    const int NUM_EMPLEADOS = 20;
    double salariosNetos[NUM_EMPLEADOS];

    for (int i = 0; i < NUM_EMPLEADOS; i++) {
        double horas, tarifa;
        double salarioBrutoSemanal, salarioMensual;
        double impuesto = 0, salarioNetoSemanal;

        cout << "\nEmpleado " << i + 1 << endl;
        cout << "Horas trabajadas: ";
        cin >> horas;
        cout << "Tarifa por hora: ";
        cin >> tarifa;

        // Cálculo salario bruto semanal
        if (horas <= 35) {
            salarioBrutoSemanal = horas * tarifa;
        } else {
            double horasExtra = horas - 35;
            salarioBrutoSemanal = (35 * tarifa) + (horasExtra * tarifa * 1.5);
        }

        // Salario mensual estimado
        salarioMensual = salarioBrutoSemanal * 4;

        // Cálculo de impuestos
        if (salarioMensual > 850000) {
            double excedente = salarioMensual - 850000;

            if (excedente <= 200000) {
                impuesto = excedente * 0.20;
            } else {
                impuesto = (200000 * 0.20) + ((excedente - 200000) * 0.30);
            }
        }

        // Salario neto semanal
        salarioNetoSemanal = salarioBrutoSemanal - (impuesto / 4);

        // Guardar en el arreglo
        salariosNetos[i] = salarioNetoSemanal;
    }

    // Mostrar resultados
    cout << "\n--- SALARIOS NETOS SEMANALES ---\n";
    for (int i = 0; i < NUM_EMPLEADOS; i++) {
        cout << "Empleado " << i + 1 << ": $" << salariosNetos[i] << endl;
    }

    return 0;
}