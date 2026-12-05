#include <iostream>
#include <string>
using namespace std;

template <class T>
class DataContainer {
private:
    T value;

public:
    DataContainer(T val) : value(val) {}

    void setValue(T val) {
        value = val;
    }

    T getValue() const {
        return value;
    }

    void display() const {
        cout << "Stored Value: " << value << endl;
    }
};

int main() {
    DataContainer<int> intData(42);
    DataContainer<double> decimalData(99.95);
    DataContainer<string> textData("Object Oriented Programming");

    intData.display();
    decimalData.display();
    textData.display();

    return 0;
}
