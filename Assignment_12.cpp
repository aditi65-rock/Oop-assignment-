
#include <iostream>
using namespace std;

// Generic class template
template <class T>
class Data {
private:
    T value;

public:
    void getData() {
        cout << "Enter value: ";
        cin >> value;
    }

    void displayData() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    cout << "Enter Integer Data:\n";
    d1.getData();

    cout << "Enter Float Data:\n";
    d2.getData();

    cout << "Enter String Data:\n";
    d3.getData();

    cout << "\nDisplaying Data:\n";

    d1.displayData();
    d2.displayData();
    d3.displayData();

    return 0;
}
