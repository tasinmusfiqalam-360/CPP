
#include <iostream>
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
    virtual void displayInfo()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};
class Student : public Person
{
public:
    Student() : Person(199, "Musfiq Alam")
    {
    }
};
class Employee : public Person
{
public:
    Employee() : Person(199, "Musfiq Alam")
    {
    }
};
class ResearchAssistant : public Student, public Employee
{
};
class VStudent : virtual public Person
{
public:
    VStudent() : Person(199, "Musfiq Alam")
    {
    }
};
class VEmployee : virtual public Person
{
public:
    VEmployee() : Person(199, "Musfiq Alam")
    {
    }
};
class VResearchAssistant : public VStudent, public VEmployee
{
public:
    VResearchAssistant() : Person(199, "Musfiq Alam")
    {
    }
    void displayInfo() override
    {
        cout << "Research Assistant Information" << endl;
        Person::displayInfo();
    }
};
int main()
{
    cout << "Without Virtual Inheritance:" << endl;

    ResearchAssistant r1;

    cout << "\nWith Virtual Inheritance:" << endl;

    VResearchAssistant r2;
    Person *ptr = &r2;
    ptr->displayInfo();

    return 0;
}
