
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Employee
{
    int empID;
    string name;
    string department;
    float salary;

public:

    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> empID;

        cin.ignore();

        cout << "Enter Employee Name: ";
        getline(cin, name);

        cout << "Enter Department: ";
        getline(cin, department);

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void saveToFile()
    {
        ofstream fout("employee.txt", ios::app);

        fout << empID << endl;
        fout << name << endl;
        fout << department << endl;
        fout << salary << endl;

        fout.close();
    }

    void displayData()
    {
        ifstream fin("employee.txt");

        if (!fin)
        {
            cout << "File not found!";
            return;
        }

        cout << "\n----- Employee Records -----\n";

        while (fin >> empID)
        {
            fin.ignore();

            getline(fin, name);
            getline(fin, department);
            fin >> salary;
            fin.ignore();

            cout << "\nEmployee ID: " << empID;
            cout << "\nName: " << name;
            cout << "\nDepartment: " << department;
            cout << "\nSalary: " << salary << endl;
        }

        fin.close();
    }
};

int main()
{
    Employee e;
    int choice;

    do
    {
        cout << "\n1. Add Employee Record";
        cout << "\n2. Display Employee Records";
        cout << "\n3. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                e.getData();
                e.saveToFile();

                cout << "\nEmployee Record Saved Successfully!";
                break;

            case 2:
                e.displayData();
                break;

            case 3:
                cout << "\nExiting Program...";
                break;

            default:
                cout << "\nInvalid Choice!";
        }

    } while (choice != 3);

    return 0;
}
