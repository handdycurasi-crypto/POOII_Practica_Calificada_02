#include <iostream>
using namespace std;

class Time {
private:
    int hour;
    int minute;
    int second;

public:
    Time(int h = 0, int m = 0, int s = 0) {
        hour = h;
        minute = m;
        second = s;
    }

    void setTime(int h, int m, int s) {
        hour = h;
        minute = m;
        second = s;
    }

    int getHour() const {
        return hour;
    }

    int getMinute() const {
        return minute;
    }

    int getSecond() const {
        return second;
    }

    void printMilitary() const {
        cout << hour << ":" << minute << ":" << second << endl;
    }
};

int main() {
    const Time t(10, 30, 15);

    cout << "Hora: " << t.getHour() << endl;
    cout << "Minuto: " << t.getMinute() << endl;
    cout << "Segundo: " << t.getSecond() << endl;

    t.printMilitary();

    // t.setTime(12, 20, 30); 
    // Esta línea daría error porque t es un objeto const.

    return 0;
}
