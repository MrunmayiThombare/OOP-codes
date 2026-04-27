#include <iostream>
#include <fstream>
using namespace std;

// Abstract Class
class Person
{
public:
    virtual void input() = 0;
    virtual void status() = 0;
};

// Derived Class
class Student : public Person
{
private:
    int fee;
    string name;

public:
    void input()
    {
        cout << "Enter student name and fee amount: ";
        cin >> name >> fee;

        if (fee < 0)
            throw "Invalid fee!";
    }

    void status()
    {
        cout << "Student: " << name << endl;

        if (fee > 0)
            cout << "Fee Status: Pending\n";
        else
            cout << "Fee Status: Paid\n";
    }

    // File Handling (write)
    void save()
    {
        ofstream fout("students.txt", ios::app);

        if (fee > 0)
            fout << name << " " << fee << " Pending\n";
        else
            fout << name << " " << fee << " Paid\n";

        fout.close();
    }
};

int main()
{
    int choice;
    Person *p;

    do
    {
        cout << "\n1. Enter Student Details\n2. Show Fee Status\n3. View Records\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        try
        {
            if (choice == 1)
            {
                Student s;
                p = &s;

                p->input();
                p->status();

                // File handling inside switch
                s.save();
            }

            else if (choice == 2)
            {
                Student s;
                p = &s;

                p->input();
                p->status();
            }

            else if (choice == 3)
            {
                // File Handling (Read)
                ifstream fin("students.txt");
                string line;

                cout << "\n--- Stored Records ---\n";
                while (getline(fin, line))
                {
                    cout << line << endl;
                }

                fin.close();
            }

            else if (choice == 4)
            {
                cout << "Exiting...\n";
            }

            else
            {
                cout << "Invalid choice!\n";
            }
        }
        catch (const char *e)
        {
            cout << "Error: " << e << endl;
        }

    } while (choice != 4);

    return 0;
}