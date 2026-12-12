
#include <iostream>
#include <stdexcept>
using namespace std;

template <class T, int N>
T secondLargest(T arr[N])
{
    T largest = arr[0];
    T second = arr[0];

    bool found = false;

    for (int i = 1; i < N; i++)
    {
        if (arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
            found = true;
        }
        else if (arr[i] < largest)
        {
            if (!found || arr[i] > second)
            {
                second = arr[i];
                found = true;
            }
        }
    }

    if (!found)
    {
        throw runtime_error("Second largest element does not exist");
    }

    return second;
}

int main()
{
    int arr[] = {10, 50, 30, 40, 20};

    cout << "Second Largest Integer: "
         << secondLargest<int, 5>(arr) << endl;

    double arr2[] = {2.5, 8.5, 4.5, 6.5};

    cout << "Second Largest Double: "
         << secondLargest<double, 4>(arr2) << endl;

    return 0;
}

