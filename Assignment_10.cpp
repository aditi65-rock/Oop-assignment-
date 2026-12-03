
#include <iostream>
using namespace std;

// Generic function using template
template <class T>
T findLarger(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int x = 10, y = 20;
    float p = 25.5, q = 15.5;

    cout << "Larger Integer: "
         << findLarger(x, y) << endl;

    cout << "Larger Float: "
         << findLarger(p, q) << endl;

    return 0;
}
