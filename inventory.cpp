#include <iostream>
using std::cout; 
using std::endl;

class Item{

protected:
    int value;

public:
    Item(int v) : value(v) {}

};

class Weapon : public Item{
private: 
    int damage;
public:
    Weapon(int v, int d) : Item(v), damage(d) {}
    void showStats(){
        cout << "This weapon deals " << damage << " and has the value of " << value << " golden coins." << endl;
    }
};

int main(){
    Weapon sword(150, 25);
    sword.showStats();
    return 0;
}