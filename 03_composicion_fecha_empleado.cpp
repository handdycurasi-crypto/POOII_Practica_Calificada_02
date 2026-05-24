#include <iostream>
#include <string>
using namespace std;

class Fecha {
private:
    int dia;
    int mes;
    int anio;

public:
    Fecha(int d, int m, int a) {
        dia = d;
        mes = m;
        anio = a;
        cout << "Constructor de Fecha ejecutado." << endl;
    }

    ~Fecha() {
        cout << "Destructor de Fecha ejecutado." << endl;
    }

    void mostrarFecha() const {
        cout << dia << "/" << mes << "/" << anio;
    }
};

class Empleado {
private:
    string nombre;
    Fecha fechaNacimiento;
    Fecha fechaContratacion;

public:
    Empleado(string n, Fecha fn, Fecha fc)
        : nombre(n), fechaNacimiento(fn), fechaContratacion(fc) {
        cout << "Constructor de Empleado ejecutado." << endl;
    }

    ~Empleado() {
        cout << "Destructor de Empleado ejecutado." << endl;
    }

    void mostrarEmpleado() const {
        cout << "Nombre: " << nombre << endl;
        cout << "Fecha de nacimiento: ";
        fechaNacimiento.mostrarFecha();
        cout << endl;
        cout << "Fecha de contratación: ";
        fechaContratacion.mostrarFecha();
        cout << endl;
    }
};

int main() {
    Fecha nacimiento(10, 5, 2004);
    Fecha contratacion(20, 3, 2026);

    Empleado empleado("Handdy Curasi", nacimiento, contratacion);
    empleado.mostrarEmpleado();

    return 0;
}
