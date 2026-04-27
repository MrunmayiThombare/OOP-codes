#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
protected:
    float basic;

public:
    Employee(float b) { basic = b; }

    virtual float calculateSalary() = 0; // pure virtual

    virtual void display()
    {
        cout << "Basic: " << basic << endl;
    }

    virtual ~Employee()
    {
        cout << "Destructor called\n";
    }
};

class Manager : public Employee
{
    float allowance;

public:
    Manager(float b, float a) : Employee(b), allowance(a) {}

    float calculateSalary() // removed override
    {
        return basic + allowance;
    }

    void display() // removed override
    {
        cout << "Manager Salary: " << calculateSalary() << endl;
    }
};

int main()
{
    try
    {
        float basic, allowance;
        cout << "Enter basic & allowance: ";
        cin >> basic >> allowance;

        if (basic < 0)
            throw "Invalid Salary";

        Employee *e = new Manager(basic, allowance);

        e->display(); // runtime polymorphism

        // File handling
        ofstream file("salary.txt");
        file << e->calculateSalary();
        file.close();

        delete e;
    }
    catch (const char *msg)
    {
        cout << "Error: " << msg;
    }

    return 0;
}