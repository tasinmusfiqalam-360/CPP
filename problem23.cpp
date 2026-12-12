

#include <iostream>
using namespace std;

template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;

    cout << "Generic Template Called" << endl;
}

void swapValues(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "Integer Function Called" << endl;
}

void swapValues(double &a, double &b)
{
    double temp = a;
    a = b;
    b = temp;

    cout << "Double Function Called" << endl;
}

int main()
{
    int x = 10, y = 20;

    swapValues(x, y);
    cout << "Integer: " << x << " " << y << endl;

    double a = 2.5, b = 5.5;

    swapValues(a, b);
    cout << "Double: " << a << " " << b << endl;

    char c = 'A', d = 'B';

    swapValues(c, d);
    cout << "Character: " << c << " " << d << endl;

    return 0;
}
