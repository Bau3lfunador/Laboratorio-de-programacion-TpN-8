#include <iostream>
using namespace std;

class CNumeros {
private:
    int n1, n2, n3;
public:
    void cargar() {
        cout << "Ingrese 3 numeros: ";
        cin >> n1 >> n2 >> n3;
    }

    int maximo() {
        int mayor = n1;
        if (n2 > mayor) mayor = n2;
        if (n3 > mayor) mayor = n3;
        return mayor;
    }

    int minimo() {
        int menor = n1;
        if (n2 < menor) menor = n2;
        if (n3 < menor) menor = n3;
        return menor;
    }

    void mostrar() {
        cout << "Maximo: " << maximo() << endl;
        cout << "Minimo: " << minimo() << endl;
    }
};

int main() {
    CNumeros obj;
    obj.cargar();
    obj.mostrar();
    return 0;
}
