
#include <iostream>
#include <string>
using namespace std;

class HospitalMember
{
protected:
    int id;
    string name;

public:
    HospitalMember(int i, string n)
    {
        id = i;
        name = n;
    }

    virtual void displayRole()
    {
        cout << "Hospital Member" << endl;
    }
};

class Doctor : virtual public HospitalMember
{
public:
    Doctor() : HospitalMember(199, "Musfiq Alam") {}
};

class AdministrativeOfficer : virtual public HospitalMember
{
public:
    AdministrativeOfficer() : HospitalMember(199, "Musfiq Alam") {}
};

class MedicalDirector : public Doctor,
                        public AdministrativeOfficer
{
public:
    MedicalDirector() : HospitalMember(199, "Musfiq Alam") {}

    void displayRole() override
    {
        cout << "Medical Director Information" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Medical Director" << endl;
    }
};

int main()
{
    MedicalDirector obj;

    HospitalMember *ptr = &obj;
    ptr->displayRole();

    return 0;
}
