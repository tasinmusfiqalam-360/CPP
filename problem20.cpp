
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

class Inventory
{
private:
    string productName;
    int quantity;
    int id;
    string studentName;

public:
    Inventory(string name, int q)
    {
        productName = name;
        quantity = q;
        id = 199;
        studentName = "Musfiq Alam";
    }

    void purchase(int amount)
    {
        if (amount <= 0)
        {
            throw invalid_argument("Purchase quantity must be positive");
        }

        if (amount > quantity)
        {
            throw runtime_error("Insufficient stock available");
        }

        quantity -= amount;

        cout << "Student Name: " << studentName << endl;
        cout << "Student ID: " << id << endl;
        cout << "Purchase Successful!" << endl;
        cout << "Product: " << productName << endl;
        cout << "Remaining Stock: " << quantity << endl;
    }
};

int main()
{
    Inventory obj("Laptop", 10);

    try
    {
        obj.purchase(3);
    }
    catch (invalid_argument &e)
    {
        cout << "Invalid Argument: " << e.what() << endl;
    }
    catch (runtime_error &e)
    {
        cout << "Runtime Error: " << e.what() << endl;
    }

    return 0;
}
