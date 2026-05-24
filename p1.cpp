#include <iostream>
using std::cout, std::endl;

void increment(int& x) {
    x += 1;
}

int main() {
    int x = 10;
    cout << "x = " << x << endl;
    increment(x);
    cout << "x = " << x << endl;
}