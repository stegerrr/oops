
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice;
    string data;

    cout << "1. Create File" << endl;
    cout << "2. Update File" << endl;
    cout << "3. Read File" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        ofstream fout("data.txt", ios::out);

        cout << "Enter data: ";
        cin.ignore();
        getline(cin, data);

        fout << data;
        fout.close();

        cout << "File created successfully";
    }

    else if (choice == 2) {
        ofstream fout("data.txt", ios::app);

        cout << "Enter data to add: ";
        cin.ignore();
        getline(cin, data);

        fout << "\n" << data;
        fout.close();

        cout << "File updated successfully";
    }

    else if (choice == 3) {
        ifstream fin("data.txt");

        if (!fin) {
            cout << "File not found";
            return 1;
        }

        cout << "\nFile Contents:\n";

        while (getline(fin, data)) {
            cout << data << endl;
        }

        fin.close();
    }

    else {
        cout << "Invalid choice";
    }

    return 0;
}
