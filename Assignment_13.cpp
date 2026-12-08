
#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;

    void getData() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nRoll Number: " << rollNo;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;

    ofstream fout("student.txt", ios::app);

    s.getData();

    fout << s.rollNo << " "
         << s.name << " "
         << s.marks << endl;

    fout.close();

    cout << "\nStudent record saved successfully!";

    ifstream fin("student.txt");

    cout << "\n\nStudent Records:\n";

    while (fin >> s.rollNo >> s.name >> s.marks) {
        s.display();
    }

    fin.close();

    return 0;
}
