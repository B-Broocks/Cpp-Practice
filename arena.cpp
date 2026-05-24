#include <iostream>
using std::cout, std::endl;

class Warrior{
public:
    virtual void attack() const = 0;
};

class Knight : public Warrior{
public:
    void attack() const override {
        cout << "SWORD HIT!" << endl;
    }
};

class Magician : public Warrior{
public:
    void attack() const override {
        cout << "FIREBALL!" << endl;
    }
};

void duell(const Warrior& w1, const Warrior& w2){
    w1.attack();
    w2.attack();
}

int main(){
    Knight k1;
    Magician m1;
    duell(k1, m1);
    return 0;
}