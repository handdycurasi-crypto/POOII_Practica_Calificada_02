#include <iostream>
#include <string>
using namespace std;

class Empleado {
private:
    string nombre;

public:
    Empleado(string n) {
        nombre = n;
        cout << "Empleado creado." << endl;
    }

    ~Empleado() {
        cout << "Empleado destruido." << endl;
    }

    void mostrar() const {
        cout << "Nombre: " << nombre << endl;
    }
};

int main() {
    Empleado* empleado = new Empleado("Handdy Curasi");

    empleado->mostrar();

    delete empleado;

    return 0;
}
