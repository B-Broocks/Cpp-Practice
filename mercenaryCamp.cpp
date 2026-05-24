#include <vector>
#include <iostream>
using std::cout, std::endl;

class Warrior{
public:
    virtual void attack() const = 0;
    virtual ~Warrior() = default;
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


int main(){
    std::vector<Warrior*> squad;
    squad.push_back(new Knight());
    squad.push_back(new Magician());
    squad.push_back(new Magician());

    for(Warrior* fighter : squad){
        fighter->attack();
    }
    for(Warrior* fighter : squad){
        delete fighter;
    }
}