
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    float p = 2.5, q = 5.5;

    cout << "Before Swapping:" << endl;
    cout << "x = " << x << " y = " << y << endl;

    swapValues(x, y);

    cout << "After Swapping:" << endl;
    cout << "x = " << x << " y = " << y << endl;

    cout << "\nBefore Swapping:" << endl;
    cout << "p = " << p << " q = " << q << endl;

    swapValues(p, q);

    cout << "After Swapping:" << endl;
    cout << "p = " << p << " q = " << q << endl;

    return 0;
}
