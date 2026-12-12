
#include <iostream>
#include <string>
using namespace std;

class Person
{
protected:
    int id;
    string name;

public:
    Person(int i, string n)
    {
        id = i;
        name = n;
    }

    virtual void displayRole()
    {
        cout << "Person Information" << endl;
    }
};

class AcademicStaff : virtual public Person
{
public:
    AcademicStaff() : Person(199, "Musfiq Alam") {}

    void displayRole() override
    {
        cout << "Academic Staff" << endl;
    }
};

class AdministrativeStaff : virtual public Person
{
public:
    AdministrativeStaff() : Person(199, "Musfiq Alam") {}

    void displayRole() override
    {
        cout << "Administrative Staff" << endl;
    }
};

class DepartmentHead : public AcademicStaff,
                       public AdministrativeStaff
{
public:
    DepartmentHead() : Person(199, "Musfiq Alam") {}

    void displayRole() override
    {
        cout << "Department Head Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Department Head" << endl;
    }
};

template <class T>
void displayValue(T value)
{
    cout << "Value: " << value << endl;
}

int main()
{
    DepartmentHead obj;

    Person *ptr = &obj;
    ptr->displayRole();

    cout << "\nFunction Template:" << endl;

    displayValue(100);
    displayValue(3.75);
    displayValue("University");

    return 0;
}
