#include <iostream>
using namespace std;

class Contador {
private:
    int x;

public:
    Contador() {
        x = 0;
    }

    void mostrar() const {
        cout << "Valor de x: " << x << endl;
    }

    friend void modificarX(Contador &c, int nuevoValor);
};

void modificarX(Contador &c, int nuevoValor) {
    c.x = nuevoValor;
}

int main() {
    Contador c;

    c.mostrar();

    modificarX(c, 50);

    c.mostrar();

    return 0;
}
