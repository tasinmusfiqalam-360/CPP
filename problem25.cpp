
#include <iostream>
using namespace std;

template <class T>
class Counter
{
private:
    static int count;

public:
    Counter()
    {
        count++;
    }

    static void displayCount()
    {
        cout << "Total Objects: " << count << endl;
    }
};

template <class T>
int Counter<T>::count = 0;

int main()
{
    Counter<int> obj1;
    Counter<int> obj2;
    Counter<int> obj3;

    Counter<double> obj4;
    Counter<double> obj5;

    cout << "Integer Counter:" << endl;
    Counter<int>::displayCount();

    cout << "\nDouble Counter:" << endl;
    Counter<double>::displayCount();

    return 0;
}
