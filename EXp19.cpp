//develop a function template to perform generic operations such as swappping or sorting.
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    float p = 2.5, q = 5.5;

    swapValues(x, y);
    swapValues(p, q);

    cout << "After swapping integers: " << x << " " << y << endl;
    cout << "After swapping floats: " << p << " " << q;

    return 0;
}