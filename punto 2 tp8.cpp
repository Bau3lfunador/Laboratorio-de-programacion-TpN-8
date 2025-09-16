#include <iostream>
using namespace std;

class Comparacion {
private:
    int mayor(int a, int b) {
        return (a > b) ? a : b;
    }
public:
    void cargar() {
        int n1, n2;
        cout << "Ingrese primer entero: ";
        cin >> n1;
        cout << "Ingrese segundo entero: ";
        cin >> n2;
        cout << "El mayor es: " << mayor(n1, n2) << endl;
    }
};

int main() {
    Comparacion obj;
    obj.cargar();
    return 0;
}
