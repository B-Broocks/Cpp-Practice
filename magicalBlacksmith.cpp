#include <vector>
#include <iostream>
using std::cout, std::endl;

class Weapon{
    int damage;
public:
    Weapon(int d) : damage(d) {}
    
    void showStats() const {
    cout << "Damage: " << damage << endl;
    }

    Weapon operator+(int bonus){
        Weapon result(damage + bonus);
        return result;
    }

    friend Weapon operator+(int bonus, const Weapon& w){
        Weapon result(bonus + w.damage);
        return result;
    }
};

int main(){
    Weapon w(20);
    Weapon upgraded1 = w + 15;
    Weapon upgraded2 = 50 + w;


    upgraded1.showStats();
    upgraded2.showStats();
}