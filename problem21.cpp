
#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 10, y = 20;

    cout << "Before Swap (int): " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After Swap (int): " << x << " " << y << endl;

    double a = 2.5, b = 5.5;

    cout << "\nBefore Swap (double): " << a << " " << b << endl;
    swapValues(a, b);
    cout << "After Swap (double): " << a << " " << b << endl;

    char c = 'A', d = 'B';

    cout << "\nBefore Swap (char): " << c << " " << d << endl;
    swapValues(c, d);
    cout << "After Swap (char): " << c << " " << d << endl;

    return 0;
}


