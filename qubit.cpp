#include <memory>
#include <iostream>
using std::cout, std::endl;

class Qubit{

public:
    Qubit() {cout << "Qubit in Superposition created!" << endl;}
    ~Qubit(){
        cout << "Qubit destroys itself (memory free)." << endl;
    }

    void collapse() const{
        cout << "State collapsed to 1." << endl;
    }
};

int main (){
    std::unique_ptr<Qubit> myQubit = std::make_unique<Qubit>(); //make_unique is a safe substitute for 'new'
    myQubit->collapse();
    return 0;
}