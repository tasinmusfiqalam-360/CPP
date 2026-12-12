
#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult
{
private:
    int marks;
    int id;
    string name;

public:
    ExamResult()
    {
        id = 199;
        name = "Musfiq Alam";
    }

    void setMarks(int m)
    {
        if (m < 0 || m > 100)
        {
            throw invalid_argument("Marks must be between 0 and 100");
        }

        marks = m;

        cout << "Student Name: " << name << endl;
        cout << "Student ID: " << id << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    ExamResult result;

    try
    {
        result.setMarks(85);
    }
    catch (invalid_argument &e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}

