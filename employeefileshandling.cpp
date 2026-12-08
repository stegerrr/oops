
#include <iostream>
#include <fstream>
using namespace std;

class Employee {
public:
    int id;
    string name;
    float salary;

    void getData() {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() {
        cout << "\nEmployee ID: " << id;
        cout << "\nName: " << name;
        cout << "\nSalary: " << salary << endl;
    }
};

int main() {
    Employee e;
    int n;

    cout << "Enter number of employees: ";
    cin >> n;

    ofstream fout("employee.txt", ios::app);

    if (!fout) {
        cout << "File cannot be opened";
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cout << "\nEmployee " << i + 1 << endl;

        e.getData();

        fout << e.id << " "
             << e.name << " "
             << e.salary << endl;
    }

    fout.close();

    ifstream fin("employee.txt");

    cout << "\nAll Employee Records:\n";

    while (fin >> e.id >> e.name >> e.salary) {
        e.display();
    }

    fin.close();

    return 0;
}
