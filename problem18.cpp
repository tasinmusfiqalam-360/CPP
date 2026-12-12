
#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount
{
private:
    double balance;
    int id;
    string name;

public:
    BankAccount(double b)
    {
        balance = b;
        id = 199;
        name = "Musfiq Alam";
    }

    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            throw invalid_argument("Invalid withdrawal amount");
        }

        if (amount > balance)
        {
            throw runtime_error("Insufficient balance");
        }

        balance -= amount;

        cout << "Withdrawal Successful!" << endl;
        cout << "Remaining Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount account(5000);

    try
    {
        account.withdraw(2000);
    }
    catch (invalid_argument &e)
    {
        cout << "Invalid Argument: " << e.what() << endl;
    }
    catch (runtime_error &e)
    {
        cout << "Runtime Error: " << e.what() << endl;
    }
    catch (...)
    {
        cout << "Unknown Error!" << endl;
    }

    return 0;
}
