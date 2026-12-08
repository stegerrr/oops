
#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int roll;
    string name;
    float marks;

    void getData() {
        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;

    ofstream fout("student.txt");

    if (!fout) {
        cout << "File cannot be opened";
        return 1;
    }

    s.getData();

    fout << s.roll << " "
         << s.name << " "
         << s.marks << endl;

    fout.close();

    ifstream fin("student.txt");

    cout << "\nStudent Record:\n";

    while (fin >> s.roll >> s.name >> s.marks) {
        s.display();
    }

    fin.close();

    return 0;
}
