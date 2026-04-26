#include <iostream>
#include <fstream>
using namespace std;

class base
{
protected:
    float basic;

public:
    base()
    {
        basic = 0;
    }

    virtual float calculatesalary()
    {
        return basic;
    }
};

class derived : public base
{
protected:
    float allowance;

public:
    derived(float b = 0, float a = 0)
    {
        basic = b;
        allowance = a;
    }

    void accept()
    {
        cout << "Enter Basic Salary: ";
        cin >> basic;
        cout << "Enter Allowance: ";
        cin >> allowance;

        if (basic < 0 || allowance < 0)
        {
            throw "Invalid entries";
        }
    }

    float calculatesalary() override
    {
        return basic + allowance;
    }
};

int main()
{
    int choice;
    float salary = 0;
    derived d;

    do
    {
        cout << "\n--- MENU ---\n";
        cout << "1. Enter Salary Details\n";
        cout << "2. Calculate Salary\n";
        cout << "3. Save Salary to File(Display)\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        try
        {
            switch (choice)
            {
            case 1:
                d.accept();
                break;

            case 2:
                salary = d.calculatesalary();
                cout << "Salary: " << salary << endl;
                break;

            case 3:
            {
                ofstream file("file.txt", ios::app);
                if (!file)
                {
                    throw "File error";
                }
                file << "Salary: " << salary << endl;
                cout << "Salary saved to file.\n";
                break;
            }

            case 4:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
            }
        }
        catch (const char *msg)
        {
            cout << "Error: " << msg << endl;
        }

    } while (choice != 4);

    return 0;
}