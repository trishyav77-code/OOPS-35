//Design a system using composition ansd compare it with inheritance based design for the same problem .
#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine Started" << endl;
    }
};

class MusicSystem {
public:
    void playMusic() {
        cout << "Music Playing" << endl;
    }
};

class Car {
private:
    Engine e;
    MusicSystem m;

public:
    void startCar() {
        e.start();
        m.playMusic();
        cout << "Car Started" << endl;
    }
};

int main() {
    Car c;
    c.startCar();

    return 0;
}