#include <iostream>
using namespace std;

class Tiempo {
private:
    int hora;
    int minuto;
    int segundo;

public:
    Tiempo() {
        hora = 0;
        minuto = 0;
        segundo = 0;
    }

    Tiempo& setHora(int h) {
        hora = h;
        return *this;
    }

    Tiempo& setMinuto(int m) {
        minuto = m;
        return *this;
    }

    Tiempo& setSegundo(int s) {
        segundo = s;
        return *this;
    }

    void mostrar() const {
        cout << hora << ":" << minuto << ":" << segundo << endl;
    }
};

int main() {
    Tiempo t;

    t.setHora(10).setMinuto(30).setSegundo(15);

    t.mostrar();

    return 0;
}
