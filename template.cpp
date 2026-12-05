#include <iostream>
#include <string>
using namespace std;

template <typename T>
T getMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Higher marks: " << getMax(85, 92) << endl;
    cout << "Higher price: " << getMax(499.75, 799.50) << endl;
    cout << "Higher sensor reading: " << getMax(36.5f, 38.2f) << endl;

    return 0;
}
