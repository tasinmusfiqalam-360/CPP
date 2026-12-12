#include <iostream>
#include <string>
using namespace std;
class UniversityMember
{
protected:
    int id;
    string name;
public:
    UniversityMember(int i, string n)
    {
        id = i;
        name = n;

        cout << "UniversityMember Constructor" << endl;
    }
    virtual void displayDetails()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};
class ResearchStudent : virtual public UniversityMember
{
public:
    ResearchStudent() : UniversityMember(199, "Musfiq Alam")
    {
        cout << "ResearchStudent Constructor" << endl;
    }
};
class FacultySupervisor : virtual public UniversityMember
{
public:
    FacultySupervisor() : UniversityMember(199, "Musfiq Alam")
    {
        cout << "FacultySupervisor Constructor" << endl;
    }
};
class ProjectCoordinator : public ResearchStudent,
                           public FacultySupervisor
{
public:
    ProjectCoordinator() : UniversityMember(199, "Musfiq Alam"),
                           ResearchStudent(),
                           FacultySupervisor()
    {
        cout << "ProjectCoordinator Constructor" << endl;
    }

    void displayDetails() override
    {
        cout << "\nProject Coordinator Details" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};
int main()
{
    ProjectCoordinator obj;
    UniversityMember *ptr = &obj;
    ptr->displayDetails();
    return 0;
}
