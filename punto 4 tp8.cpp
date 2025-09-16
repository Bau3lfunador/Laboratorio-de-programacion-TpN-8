#include <iostream>
using namespace std;

class CEmpleados {
private:
    string nombre;
    int horas;
    int salario;
public:
    void cargar() {
        cout << "Ingrese nombre: ";
        cin >> nombre;
        cout << "Ingrese horas de trabajo por dia: ";
        cin >> horas;
        salario = 0;
    }

    void calcularSalario() {
        if (horas == 8) salario = 250000;
        else if (horas == 10) salario = 300000;
        else if (horas >= 12) salario = 350000;
    }

    void mostrar() {
        cout << "Empleado: " << nombre << " - Salario: $" << salario << endl;
    }
};

int main() {
    CEmpleados emp;
    emp.cargar();
    emp.calcularSalario();
    emp.mostrar();
    return 0;
}
