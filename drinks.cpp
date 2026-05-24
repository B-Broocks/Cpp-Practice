#include <iostream>
using std::cout, std::endl;

class Heiltrank {
private:
    int heal;

public:
    // 1. Konstruktor (Denk an die Initialisierungsliste mit dem Doppelpunkt!)
    Heiltrank(int h) : heal(h) {}
    
    void zeigeHeilung() const {
        cout << "Dieser Trank heilt um " << heal << " HP." << endl;
    }

    // 2. Die friend Signatur für das Pluszeichen
    friend Heiltrank operator+(const Heiltrank& t1, const Heiltrank& t2);
};

Heiltrank operator+(const Heiltrank& h1, const Heiltrank& h2){
    Heiltrank result(h1.heal + h2.heal);
    return result;
    
}

int main() {
    Heiltrank h1(20);
    Heiltrank h2(50);
    Heiltrank result = h1 + h2;
    result.zeigeHeilung();
    return 0;
}