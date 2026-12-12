#include <iostream>
using namespace std;

class Device
{
protected:
    int deviceCode;

public:
    Device(int code)
    {
        deviceCode = code;
    }

    virtual void showDetails()
    {
        cout << "Device Code: " << deviceCode << endl;
    }
};

// Virtual Inheritance
class SecurityDevice : virtual public Device
{
public:
    SecurityDevice() : Device(101)
    {
    }
};

class EnvironmentalDevice : virtual public Device
{
public:
    EnvironmentalDevice() : Device(101)
    {
    }
};

class SmartHomeController : public SecurityDevice,
                            public EnvironmentalDevice
{
public:
    SmartHomeController() : Device(500),
                            SecurityDevice(),
                            EnvironmentalDevice()
    {
    }

    void showDetails() override
    {
        cout << "Smart Home Controller" << endl;
        cout << "Device Code: " << deviceCode << endl;
        cout << "Security Monitoring: Active" << endl;
        cout << "Environmental Control: Active" << endl;
    }
};

int main()
{
    SmartHomeController obj;

    Device *ptr = &obj;

    ptr->showDetails();

    return 0;
}

