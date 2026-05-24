#include <iostream>
using std::cout, std::endl;

class Healpot {
private:
    int heal;
    static int potCounter;

public:
    Healpot(int h) : heal(h) {potCounter++;}
    
    void showHealing() const {
        cout << "This pot heals " << heal << " HP." << endl;
    }

    static void showPotNumber() {
    cout << "Right now there exist " << potCounter << " Pots in the world." << endl;
    }

    friend Healpot operator+(const Healpot& t1, const Healpot& t2);
};

Healpot operator+(const Healpot& h1, const Healpot& h2){
    Healpot result(h1.heal + h2.heal);
    return result;
    
}

int Healpot::potCounter = 0;

int main() {
    Healpot::showPotNumber();
    Healpot h1(20);
    Healpot h2(50);
    Healpot result = h1 + h2;

    Healpot::showPotNumber();
    result.showHealing();
    return 0;
}