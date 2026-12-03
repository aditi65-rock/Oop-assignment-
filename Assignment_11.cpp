
#include <iostream>
using namespace std;

// Generic swap function
template <class T>
void swapValues(T &a, T &b) {
    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    float p = 5.5, q = 8.5;

    cout << "Before Swapping:";
    cout << "\nInteger: " << x << " " << y;
    cout << "\nFloat: " << p << " " << q;

    swapValues(x, y);
    swapValues(p, q);

    cout << "\n\nAfter Swapping:";
    cout << "\nInteger: " << x << " " << y;
    cout << "\nFloat: " << p << " " << q;

    return 0;
}
