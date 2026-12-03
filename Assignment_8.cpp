
#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void getPersonDetails() {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPersonDetails() {
        cout << "\nName: " << name;
        cout << "\nAge: " << age;
    }
};

// Derived class 1
class Employee : public Person {
protected:
    int empId;
    float salary;

public:
    void getEmployeeDetails() {
        getPersonDetails();

        cout << "Enter Employee ID: ";
        cin >> empId;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayEmployeeDetails() {
        displayPersonDetails();

        cout << "\nEmployee ID: " << empId;
        cout << "\nSalary: " << salary;
    }
};

// Derived class 2
class Manager : public Employee {
private:
    string department;

public:
    void getManagerDetails() {
        getEmployeeDetails();

        cout << "Enter Department: ";
        cin >> department;
    }

    void displayManagerDetails() {
        displayEmployeeDetails();

        cout << "\nDepartment: " << department;
    }
};

int main() {
    Manager m;

    m.getManagerDetails();

    cout << "\n\nManager Details:";
    m.displayManagerDetails();

    return 0;
}
